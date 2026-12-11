#include "protocol.h"

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_D3D9)

#include "frame.hpp"
#include "../d3d9/device_backend.hpp"
#include "../d3d9/native/adapter_display_mode.hpp"
#include "../d3d9/native/render_caps.h"
#include "../opendx/gpu/adapter.hpp"
#include <d3d9.h>
#include <opendx.h>

#include <cstring>
#include <memory>
#include <new>
#include <string_view>
#include <xf86drm.h>

using DeviceFactory = HRESULT (*)(int, D3DDEVTYPE, HWND, DWORD, D3DPRESENT_PARAMETERS*, IDirect3DDevice9**);
extern "C" HRESULT odx_create_xe_device(int, D3DDEVTYPE, HWND, DWORD, D3DPRESENT_PARAMETERS*, IDirect3DDevice9**);
#ifdef OPENDX_WINE_I915
extern "C" HRESULT odx_create_i915_device(int, D3DDEVTYPE, HWND, DWORD, D3DPRESENT_PARAMETERS*, IDirect3DDevice9**);
#endif

static_assert(odx_d3d9_profile_texture_dimension == d3d9MaxTextureDimension);

/** Initializes the DRM inventory once without creating a GTK application. */
OpenDX& wineRuntime() {
    static OpenDX instance;
    return instance;
}

namespace {

struct AdapterInventory {
    uint64_t renderMask{};
    uint64_t renderTargetMask{};
    uint32_t count{};
};

/** Captures the fixed Wine adapter list and probes the Intel render encoders once. */
AdapterInventory detectAdapters() {
    AdapterInventory inventory;
    // The OpenDX inventory is compact and bounded by the DRM enumeration capacity.
    for (; inventory.count < 64; ++inventory.count) {
        const auto device = wineRuntime().getDevice(inventory.count);
        // An absent descriptor marks the end of the list.
        if (device.fd < 0) break;
        odx::gpu::Adapter adapter{};
        // A copy-only adapter cannot expose the triangle and sampler capabilities.
        if (!odx::gpu::detectIntelAdapter(device.fd, adapter) || adapter.encoder == odx::gpu::Encoder::cpu) continue;
        const uint64_t bit = UINT64_C(1) << inventory.count;
        inventory.renderMask |= bit;
        // Only the Gen12 renderer can bind and sample independent color targets.
        if (adapter.encoder == odx::gpu::Encoder::gen12) inventory.renderTargetMask |= bit;
    }
    return inventory;
}

struct Device {
    odx::wine::Frame frame;
    IDirect3DDevice9* native = nullptr;
};

struct Texture {
    IDirect3DTexture9* native = nullptr;
    uint32_t width{}, height{};
    D3DLOCKED_RECT locked{};
    uint32_t rows{}, rowBytes{};
    bool readOnly{};
};

/** Decodes an address shared by Wine's PE and Unix halves. */
template<typename T>
T* decode(uint64_t value) {
    return reinterpret_cast<T*>(static_cast<uintptr_t>(value));
}

/** Resolves a physical DRM backend for a D3D9 adapter. */
DeviceFactory resolve(int fd) {
    if (fd < 0) return nullptr;
    auto* description = drmGetVersion(fd);
    // A removed device no longer has a usable DRM driver.
    if (!description) return nullptr;
    const std::string_view name(description->name, description->name_len);
    DeviceFactory factory = nullptr;
    // Match the already opened render node to its actual command encoder.
    if (name == "xe") factory = odx_create_xe_device;
#ifdef OPENDX_WINE_I915
    if (name == "i915") factory = odx_create_i915_device;
#endif
    drmFreeVersion(description);
    return factory;
}

/** Converts window parameters without passing a Windows HWND to native GTK code. */
D3DPRESENT_PARAMETERS convert(const odx_wine_present_parameters& p, odx::wine::Frame& frame) {
    return {p.width, p.height, D3DFORMAT(p.format), p.count, D3DMULTISAMPLE_TYPE(p.multisample),
        p.quality, D3DSWAPEFFECT(p.swap_effect), reinterpret_cast<HWND>(&frame), BOOL(p.windowed),
        BOOL(p.depth), D3DFORMAT(p.depth_format), p.flags, p.refresh, p.interval};
}

/** Creates a D3D9 device using the retained frame target as its native window identity. */
HRESULT create(odx_wine_d3d9& call) {
    const auto adapter = wineRuntime().getDevice(call.argument[0]);
    const auto factory = resolve(adapter.fd);
    // The Wine build currently exposes the Intel DRM encoders.
    if (!factory) return D3DERR_NOTAVAILABLE;
    auto device = std::make_unique<Device>();
    auto& input = *decode<odx_wine_present_parameters>(call.pointer);
    device->frame.x11 = {input.x11.xid, input.x11.x, input.x11.y};
    auto parameters = convert(input, device->frame);
    const auto result = factory(adapter.fd, D3DDEVTYPE(call.argument[1]), parameters.hDeviceWindow,
                                call.argument[2], &parameters, &device->native);
    // Return the negotiated backbuffer fields to the PE side.
    if (SUCCEEDED(result)) {
        input.width = parameters.BackBufferWidth;
        input.height = parameters.BackBufferHeight;
        input.count = parameters.BackBufferCount;
        input.format = parameters.BackBufferFormat;
        input.direct = device->frame.direct;
        call.returned = reinterpret_cast<uintptr_t>(device.release());
    }
    return result;
}

/** Applies the front end's new client size through the standard D3D9 Reset path. */
HRESULT reset(Device& device, odx_wine_present_parameters& input) {
    const auto previousWindow = device.frame.x11;
    device.frame.x11 = {input.x11.xid, input.x11.x, input.x11.y};
    auto parameters = convert(input, device.frame);
    const auto result = device.native->Reset(&parameters);
    // Reset publishes the Windows-visible zero/unknown values on success.
    if (SUCCEEDED(result)) {
        input.width = parameters.BackBufferWidth;
        input.height = parameters.BackBufferHeight;
        input.count = parameters.BackBufferCount;
        input.format = parameters.BackBufferFormat;
        input.direct = device.frame.direct;
    } else {
        device.frame.x11 = previousWindow;
    }
    return result;
}

/** Copies the completed D3D9 frame into PE memory and clears the borrowed attachment. */
HRESULT present(Device& device, odx_wine_d3d9& call) {
    device.frame.pixels = decode<void>(call.pointer);
    device.frame.width = call.argument[0];
    device.frame.height = call.argument[1];
    const auto result = device.native->Present(nullptr, nullptr, nullptr, nullptr);
    device.frame.pixels = nullptr;
    return result;
}

/** Obtains the native surface corresponding to a PE token and updates the color attachment. */
HRESULT setRenderTarget(Device& device, const odx_wine_d3d9& call) {
    auto* texture = decode<Texture>(call.pointer);
    const auto index = call.argument[0];
    // A null auxiliary binding disables that output. A backbuffer token is explicit for auxiliary slots.
    if (index && !texture && !call.argument[1]) return device.native->SetRenderTarget(index, nullptr);
    IDirect3DSurface9* surface = nullptr;
    const HRESULT result = texture ? texture->native->GetSurfaceLevel(0, &surface) :
        device.native->GetBackBuffer(0, 0, D3DBACKBUFFER_TYPE_MONO, &surface);
    // The native device retains the binding independently of this borrowed token.
    if (FAILED(result)) return result;
    const HRESULT bound = device.native->SetRenderTarget(index, surface);
    surface->Release();
    return bound;
}

/** Borrows a bounded Windows DWORD stream and returns an owned Unix shader token. */
HRESULT createPixelShader(Device& device, odx_wine_d3d9& call) {
    IDirect3DPixelShader9* shader = nullptr;
    const auto result = device.native->createPixelShaderWords(decode<const uint32_t>(call.pointer),
                                                             call.argument[0], &shader);
    call.returned = reinterpret_cast<uintptr_t>(shader);
    return result;
}

/** Copies constants through the native ABI, converting Windows' 32-bit BOOL values. */
HRESULT pixelShaderConstants(Device& device, const odx_wine_d3d9& call) {
    const auto* args = call.argument;
    const auto start = args[0], count = args[1];
    const bool write = args[3];
    switch (args[2]) {
        case ODX_D3D9_SHADER_CONSTANT_FLOAT:
            return write ? device.native->SetPixelShaderConstantF(start, decode<const float>(call.pointer), count)
                         : device.native->GetPixelShaderConstantF(start, decode<float>(call.pointer), count);
        case ODX_D3D9_SHADER_CONSTANT_INT:
            return write ? device.native->SetPixelShaderConstantI(start, decode<const int>(call.pointer), count)
                         : device.native->GetPixelShaderConstantI(start, decode<int>(call.pointer), count);
        case ODX_D3D9_SHADER_CONSTANT_BOOL: {
            constexpr uint32_t registerCount = 16;
            auto* input = decode<int32_t>(call.pointer);
            // Reject invalid ranges and missing data before accessing the caller's array.
            if (!input || start > registerCount || count > registerCount - start)
                return D3DERR_INVALIDCALL;
            BOOL values[registerCount];
            if (write) {
                for (uint32_t i = 0; i < count; ++i) values[i] = input[i] != 0;
                return device.native->SetPixelShaderConstantB(start, values, count);
            }
            const auto result = device.native->GetPixelShaderConstantB(start, values, count);
            if (SUCCEEDED(result)) {
                for (uint32_t i = 0; i < count; ++i) input[i] = values[i] ? 1 : 0;
            }
            return result;
        }
        default: return D3DERR_INVALIDCALL;
    }
}

/** Creates a native texture and stores the dimensions used when copying lock data. */
HRESULT allocateTexture(Device& device, odx_wine_d3d9& call) {
    auto texture = std::make_unique<Texture>();
    const auto* args = call.argument;
    const auto result = device.native->CreateTexture(args[0], args[1], args[2], args[3], D3DFORMAT(args[4]),
        D3DPOOL(args[5]), &texture->native, call.pointer ? reinterpret_cast<HANDLE*>(&call.returned) : nullptr);
    // Only a successful creation transfers ownership.
    if (SUCCEEDED(result)) {
        texture->width = args[0];
        texture->height = args[1];
        call.returned = reinterpret_cast<uintptr_t>(texture.release());
    }
    return result;
}

/** Decodes a PE rectangle and locks the corresponding native texels. */
HRESULT lockTexture(Texture& texture, const odx_wine_d3d9& call, D3DLOCKED_RECT& locked, RECT& converted) {
    const auto* bounds = decode<const int32_t>(call.returned);
    // Windows RECT members are 32-bit. OpenDX's native LONG follows Linux.
    if (bounds) converted = {bounds[0], bounds[1], bounds[2], bounds[3]};
    return texture.native->LockRect(call.argument[0], &locked, bounds ? &converted : nullptr, call.argument[1]);
}

/** Returns the native mapping directly to a same-address-space 64-bit PE caller. */
HRESULT mapTexture(Texture& texture, odx_wine_d3d9& call) {
    RECT converted;
    D3DLOCKED_RECT locked{};
    const auto result = lockTexture(texture, call, locked, converted);
    if (SUCCEEDED(result)) {
        call.returned = reinterpret_cast<uintptr_t>(locked.pBits);
        call.argument[2] = locked.Pitch;
    }
    return result;
}

/** Copies only the active texels while preserving the full texture pitch. */
void copyTextureRows(void* output, const void* input, uint32_t rows, uint32_t rowBytes, uint32_t pitch) {
    auto* target = static_cast<unsigned char*>(output);
    const auto* source = static_cast<const unsigned char*>(input);
    // Horizontal subrectangles leave the rest of each row untouched.
    for (uint32_t row = 0; row < rows; ++row) {
        std::memcpy(target + size_t(row) * pitch, source + size_t(row) * pitch, rowBytes);
    }
}

/** Locks native storage and copies the selected rectangle into the PE shadow buffer. */
HRESULT readTexture(Texture& texture, odx_wine_d3d9& call) {
    RECT converted;
    D3DLOCKED_RECT locked{};
    const auto result = lockTexture(texture, call, locked, converted);
    // The OpenDX texture validates level, flags and rectangle before returning storage.
    if (FAILED(result)) return result;
    const auto* rect = call.returned ? &converted : nullptr;
    texture.locked = locked;
    texture.rows = rect ? rect->bottom - rect->top : texture.height;
    texture.rowBytes = (rect ? rect->right - rect->left : texture.width) * sizeof(D3DCOLOR);
    texture.readOnly = (call.argument[1] & D3DLOCK_READONLY) != 0;
    copyTextureRows(decode<void>(call.pointer), locked.pBits, texture.rows, texture.rowBytes, locked.Pitch);
    return result;
}

/** Copies dirty PE storage back before the native texture advances its revision. */
HRESULT writeTexture(Texture& texture, odx_wine_d3d9& call) {
    // Direct mappings only need the native unlock to publish their revision.
    if (!call.pointer) return texture.native->UnlockRect(call.argument[0]);
    // An invalid unlock must leave the native lock and its pixels untouched.
    if (call.argument[0] || !texture.locked.pBits) return D3DERR_INVALIDCALL;
    // Read-only locks keep the native texture unchanged.
    if (!texture.readOnly) {
        copyTextureRows(texture.locked.pBits, decode<const void>(call.pointer),
                        texture.rows, texture.rowBytes, texture.locked.Pitch);
    }
    texture.locked = {};
    return texture.native->UnlockRect(0);
}

/** Dispatches device and texture operations using the native typed interfaces. */
HRESULT dispatch(odx_wine_d3d9& call) {
    const auto* args = call.argument;
    auto* device = decode<Device>(call.object);
    auto* texture = decode<Texture>(call.object);

    switch (call.operation) {
        case ODX_D3D9_ADAPTERS: {
            static const auto inventory = detectAdapters();
            // Keep the count in the original field for existing Wine clients.
            call.returned = inventory.count;
            call.argument[0] = uint32_t(inventory.renderMask);
            call.argument[1] = uint32_t(inventory.renderMask >> 32);
            call.argument[2] = uint32_t(inventory.renderTargetMask);
            call.argument[3] = uint32_t(inventory.renderTargetMask >> 32);
            return D3D_OK;
        }
        case ODX_D3D9_ADAPTER_DISPLAY_MODE: {
            // Secondary adapters must use their own DRM output, rather than the Wine primary desktop.
            const auto mode = odx::d3d9::readAdapterDisplayMode(wineRuntime().getDevice(args[0]));
            if (!mode.Width) return D3DERR_NOTAVAILABLE;
            call.argument[1] = mode.Width;
            call.argument[2] = mode.Height;
            call.argument[3] = mode.RefreshRate;
            call.argument[4] = mode.Format;
            return D3D_OK;
        }
        case ODX_D3D9_CREATE: return create(call);
        case ODX_D3D9_RELEASE:
            device->native->Release();
            delete device;
            return D3D_OK;
        case ODX_D3D9_RESET: return reset(*device, *decode<odx_wine_present_parameters>(call.pointer));
        case ODX_D3D9_SYNC: return device->native->waitForWine();
        case ODX_D3D9_TEST: return device->native->TestCooperativeLevel();
        case ODX_D3D9_BEGIN: return device->native->BeginScene();
        case ODX_D3D9_END: return device->native->EndScene();
        case ODX_D3D9_PRESENT: return present(*device, call);
        case ODX_D3D9_CLEAR:
        case ODX_D3D9_DRAW_INDEXED_UP:
        case ODX_D3D9_DRAW: {
            // Consume a viewport change on the same call that will use it.
            if (call.viewport) {
                const auto result = device->native->SetViewport(decode<const D3DVIEWPORT9>(call.viewport));
                if (FAILED(result)) return result;
            }
            if (call.operation == ODX_D3D9_DRAW) {
                return device->native->DrawPrimitiveUP(D3DPRIMITIVETYPE(args[0]), args[1],
                    decode<const void>(call.pointer), args[2]);
            }
            // Indexed UP retains the full pointer width under both native PE and WoW64.
            if (call.operation == ODX_D3D9_DRAW_INDEXED_UP) {
                uint64_t indices;
                std::memcpy(&indices, args + 6, sizeof(indices));
                return device->native->DrawIndexedPrimitiveUP(D3DPRIMITIVETYPE(args[0]), args[1],
                    args[2], args[3], decode<const void>(indices), D3DFORMAT(args[4]),
                    decode<const void>(call.pointer), args[5]);
            }
            float depth;
            std::memcpy(&depth, args + 3, sizeof(depth));
            return device->native->Clear(args[0], decode<const D3DRECT>(call.pointer), args[1], args[2], depth, args[4]);
        }
        case ODX_D3D9_FVF: return device->native->SetFVF(args[0]);
        case ODX_D3D9_TRANSFORM:
            return device->native->SetTransform(D3DTRANSFORMSTATETYPE(args[0]), decode<const D3DMATRIX>(call.pointer));
        case ODX_D3D9_RENDER_STATE: return device->native->SetRenderState(D3DRENDERSTATETYPE(args[0]), args[1]);
        case ODX_D3D9_SAMPLER_STATE: return device->native->SetSamplerState(args[0], D3DSAMPLERSTATETYPE(args[1]), args[2]);
        case ODX_D3D9_TEXTURE_STATE: return device->native->SetTextureStageState(args[0], D3DTEXTURESTAGESTATETYPE(args[1]), args[2]);
        case ODX_D3D9_TEXTURE_CREATE: return allocateTexture(*device, call);
        case ODX_D3D9_RENDER_TARGET: return setRenderTarget(*device, call);
        case ODX_D3D9_PIXEL_SHADER_CREATE: return createPixelShader(*device, call);
        case ODX_D3D9_PIXEL_SHADER_SET:
            return device->native->SetPixelShader(decode<IDirect3DPixelShader9>(call.pointer));
        case ODX_D3D9_PIXEL_SHADER_RELEASE:
            decode<IDirect3DPixelShader9>(call.object)->Release();
            return D3D_OK;
        case ODX_D3D9_PIXEL_SHADER_FUNCTION:
            return decode<IDirect3DPixelShader9>(call.object)->GetFunction(decode<void>(call.pointer),
                                                                         &call.argument[0]);
        case ODX_D3D9_PIXEL_SHADER_CONSTANT: return pixelShaderConstants(*device, call);
        case ODX_D3D9_TEXTURE_SET: {
            auto* input = decode<Texture>(call.pointer);
            return device->native->SetTexture(args[0], input ? input->native : nullptr);
        }
        case ODX_D3D9_TEXTURE_RELEASE:
            texture->native->Release();
            delete texture;
            return D3D_OK;
        case ODX_D3D9_TEXTURE_READ: return readTexture(*texture, call);
        case ODX_D3D9_TEXTURE_MAP: return mapTexture(*texture, call);
        case ODX_D3D9_TEXTURE_WRITE: return writeTexture(*texture, call);
        default: return E_NOTIMPL;
    }
}

}

/** Preserves native HRESULTs without allowing C++ exceptions to cross Wine's dispatch boundary. */
int32_t wineD3D9(void* arguments) {
    auto& call = *static_cast<odx_wine_d3d9*>(arguments);
    try {
        call.result = dispatch(call);
    } catch (const std::bad_alloc&) {
        call.result = E_OUTOFMEMORY;
    } catch (...) {
        call.result = E_FAIL;
    }
    return 0;
}

#endif
