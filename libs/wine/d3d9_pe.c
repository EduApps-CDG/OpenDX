#define CINTERFACE
#define COBJMACROS
#include <d3d9.h>
#include <stddef.h>
#include <stdatomic.h>
#include <string.h>

#include "protocol.h"
#include "gdi_pe.h"
#include "../d3d9/native/render_caps.h"
#include "../d3d9/native/device_type.h"
#include "../d3d9/native/device_format.h"
#include "../d3d9/native/texture_description.h"
#include "../d3d9/native/viewport.h"

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_D3D9)

__declspec(dllimport) LONG __cdecl OpenDXUnixCall(unsigned int code, void *arguments);

struct factory {
    IDirect3D9 api;
    LONG refs;
    uint32_t render_adapters[2];
    uint32_t render_target_adapters[2];
    UINT adapter_count;
};

struct device {
    IDirect3DDevice9 api;
    IDirect3DSurface9 backbuffer;
    // Keep device references in the low half and backbuffer references in the high half.
    _Alignas(8) _Atomic uint64_t refs;
    D3DFORMAT backbuffer_format;
    uint64_t native;
    IDirect3D9 *parent;
    UINT adapter;
    BOOL render_caps;
    BOOL auxiliary_targets;
    HWND window;
    void *pixels;
    UINT width, height;
    UINT target_width, target_height;
    D3DVIEWPORT9 viewport;
    BOOL pending_viewport;
    unsigned char alpha_blend; /* Zero until a SetRenderState call succeeds. */
    BOOL pending_frame;
    BOOL direct;
    // Weak PE identities. UINTPTR_MAX means a wrapper died while the native binding remains.
    uintptr_t auxiliary_bindings[odx_d3d9_gen12_render_targets - 1];
};

struct texture {
    IDirect3DTexture9 api;
    LONG refs;
    IDirect3DSurface9 surface;
    uint64_t native;
    D3DSURFACE_DESC description;
    IDirect3DDevice9 *device;
    void *lock;
};

static IDirect3D9Vtbl factory_vtable;
static IDirect3DDevice9Vtbl device_vtable;
static IDirect3DTexture9Vtbl texture_vtable;
static IDirect3DSurface9Vtbl backbuffer_vtable;
static IDirect3DSurface9Vtbl texture_surface_vtable;
static const uint64_t backbuffer_ref = UINT64_C(1) << 32;

/** Calls the D3D9 backend and preserves its HRESULT. */
static HRESULT dispatch(struct odx_wine_d3d9 *call)
{
    const LONG result = OpenDXUnixCall(ODX_WINE_D3D9, call);
    return result ? result : call->result;
}

/** Returns the same IUnknown identity for each supported interface. */
static HRESULT query(void *self, LONG *refs, REFIID iid, void **output,
                     const GUID *const *interfaces, unsigned count)
{
    // Clear the output before checking the requested interface.
    if (!output) return E_POINTER;
    *output = NULL;
    // An invalid IID is never dereferenced.
    if (!iid) return E_NOINTERFACE;
    for (unsigned index = 0; index < count; ++index) {
        // Return an owned reference to this wrapper's canonical pointer.
        if (!memcmp(iid, interfaces[index], sizeof(*iid))) {
            // Wrappers with combined lifetimes retain their own reference after the lookup.
            if (refs) InterlockedIncrement(refs);
            *output = self;
            return S_OK;
        }
    }
    return E_NOINTERFACE;
}

static const GUID iid_unknown = {0, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};
static const GUID iid_factory = {0x81bdcbca, 0x64d4, 0x426d, {0xae, 0x8d, 0xad, 1, 0x47, 0xf4, 0x27, 0x5c}};
static const GUID iid_device = {0xd0223b96, 0xbf7a, 0x43fd, {0x92, 0xbd, 0xa4, 0x3b, 0x0d, 0x82, 0xb9, 0xeb}};
static const GUID iid_resource = {0x05eec05d, 0x8f7d, 0x4362, {0xb9, 0x9d, 0xd1, 0xba, 0xf3, 0x57, 0xc7, 0x04}};
static const GUID iid_base_texture = {0x580ca87e, 0x1d3c, 0x4d54, {0x99, 0x1d, 0xb7, 0xd3, 0xe3, 0xc2, 0x98, 0xce}};
static const GUID iid_texture = {0x85c31227, 0x3de5, 0x4f00, {0x9b, 0x3a, 0xf1, 0x1a, 0xc3, 0x8c, 0x18, 0xb5}};

static const GUID iid_surface = {0x0cfbaf3a, 0x9ff6, 0x429a, {0x99, 0xb3, 0xa2, 0x79, 0x6a, 0xf8, 0xb8, 0x9b}};

/** Exposes the supported Windows factory identities. */
static HRESULT WINAPI factory_QueryInterface(IDirect3D9 *self, REFIID iid, void **output)
{
    const GUID *interfaces[] = {&iid_unknown, &iid_factory};
    return query(self, &((struct factory *)self)->refs, iid, output, interfaces, 2);
}

/** Gives the caller one additional factory reference. */
static ULONG WINAPI factory_AddRef(IDirect3D9 *self)
{
    return InterlockedIncrement(&((struct factory *)self)->refs);
}

/** Frees the PE factory after its last caller or device releases it. */
static ULONG WINAPI factory_Release(IDirect3D9 *self)
{
    ULONG count = InterlockedDecrement(&((struct factory *)self)->refs);
    // The factory has no independently allocated host handle.
    if (!count) HeapFree(GetProcessHeap(), 0, self);
    return count;
}

/** Reports the same adapter ordinals used by device creation. */
static UINT WINAPI factory_GetAdapterCount(IDirect3D9 *self)
{
    return ((const struct factory *)self)->adapter_count;
}

/** Copies the current Wine desktop or a secondary DRM adapter's active mode. */
static HRESULT WINAPI factory_GetAdapterDisplayMode(IDirect3D9 *self, UINT adapter, D3DDISPLAYMODE *output)
{
    // Match the factory's adapter count and preserve output on failure.
    if (!output || adapter >= factory_GetAdapterCount(self)) return D3DERR_INVALIDCALL;
    // The default adapter presents to Wine's primary desktop in windowed mode.
    if (adapter == D3DADAPTER_DEFAULT) {
        DEVMODEW mode = {.dmSize = sizeof(mode)};
        if (EnumDisplaySettingsW(NULL, ENUM_CURRENT_SETTINGS, &mode) &&
            mode.dmPelsWidth && mode.dmPelsHeight) {
            *output = (D3DDISPLAYMODE){mode.dmPelsWidth, mode.dmPelsHeight,
                mode.dmDisplayFrequency > 1 ? mode.dmDisplayFrequency : 0,
                mode.dmBitsPerPel == 16 ? D3DFMT_R5G6B5 : D3DFMT_X8R8G8B8};
            return D3D_OK;
        }
    }

    struct odx_wine_d3d9 call = {.operation = ODX_D3D9_ADAPTER_DISPLAY_MODE, .argument = {adapter}};
    const HRESULT result = dispatch(&call);
    if (FAILED(result)) return result;
    *output = (D3DDISPLAYMODE){call.argument[1], call.argument[2], call.argument[3],
        (D3DFORMAT)call.argument[4]};
    return D3D_OK;
}

/** Identifies adapters with the validated hardware triangle and sampler pipeline. */
static BOOL has_render_caps(const struct factory *factory, UINT ordinal)
{
    return factory->render_adapters[ordinal / 32] & (UINT32_C(1) << (ordinal % 32));
}

/** Identifies the Gen12 encoders with independently bindable color attachments. */
static BOOL has_auxiliary_targets(const struct factory *factory, UINT ordinal)
{
    return (factory->render_target_adapters[ordinal / 32] >> (ordinal % 32)) & 1;
}

/** Copies the conservative capabilities of the fixed-function Intel render pipeline. */
static void write_render_caps(UINT adapter, D3DCAPS9 *output)
{
    // Keep this fixed-size copy in the PE module on the first call as well.
    __builtin_memcpy_inline(output, &odx_d3d9_render_caps, sizeof(*output));
    output->AdapterOrdinal = adapter;
    output->MasterAdapterOrdinal = adapter;
}

/** Reports the capabilities of a supported HAL adapter before device creation. */
static HRESULT WINAPI factory_GetDeviceCaps(IDirect3D9 *self, UINT adapter, D3DDEVTYPE type, D3DCAPS9 *output)
{
    const struct factory *factory = (const struct factory *)self;
    // Adapter ordinals always refer to the same inventory as GetAdapterCount.
    if (!output || adapter >= factory->adapter_count) return D3DERR_INVALIDCALL;
    // The Wine bridge exposes the hardware pipeline only on supported Intel adapters.
    if (type != D3DDEVTYPE_HAL || !has_render_caps(factory, adapter)) return D3DERR_NOTAVAILABLE;
    write_render_caps(adapter, output);
    if (has_auxiliary_targets(factory, adapter)) output->NumSimultaneousRTs = odx_d3d9_gen12_render_targets;
    return D3D_OK;
}

/** Checks the Intel hardware HAL and presentation formats without a Unix call. */
static HRESULT WINAPI factory_CheckDeviceType(IDirect3D9 *self, UINT adapter, D3DDEVTYPE type,
                                              D3DFORMAT display, D3DFORMAT backbuffer, BOOL windowed)
{
    const struct factory *factory = (const struct factory *)self;
    // Check the ordinal before indexing the adapter mask.
    if (adapter >= factory->adapter_count || type != D3DDEVTYPE_HAL) return D3DERR_INVALIDCALL;
    // Only the Intel render encoders provide the accelerated HAL.
    if (!has_render_caps(factory, adapter)) return D3DERR_NOTAVAILABLE;
    return odx_d3d9_check_presentation(display, backbuffer, windowed);
}

/** Answers supported format queries from the PE factory's Intel adapter mask. */
static HRESULT WINAPI factory_CheckDeviceFormat(IDirect3D9 *self, UINT adapter, D3DDEVTYPE type,
    D3DFORMAT display, DWORD usage, D3DRESOURCETYPE resource, D3DFORMAT format)
{
    const struct factory *factory = (const struct factory *)self;
    if (adapter >= factory->adapter_count || type != D3DDEVTYPE_HAL) return D3DERR_INVALIDCALL;
    // Wine does not expose the native i915 software rasterizer.
    if (!has_render_caps(factory, adapter)) return D3DERR_NOTAVAILABLE;
    const BOOL render_target = has_auxiliary_targets(factory, adapter);
    return odx_d3d9_check_device_format(display, usage, resource, format, TRUE, render_target);
}

/** Translates PE presentation parameters without exposing the Wine HWND to GTK. */
static HRESULT encode_parameters(const D3DPRESENT_PARAMETERS *p, HWND window,
                                 struct odx_wine_present_parameters *parameters)
{
    RECT bounds;
    // Backbuffer dimensions of zero use the Wine window's client size.
    if (!GetClientRect(window, &bounds)) return D3DERR_INVALIDCALL;
    const UINT width = p->BackBufferWidth ? p->BackBufferWidth : (UINT)bounds.right;
    const UINT height = p->BackBufferHeight ? p->BackBufferHeight : (UINT)bounds.bottom;
    // Limit allocations to the native Intel renderer's maximum drawable range.
    if (!width || !height || width > 8192 || height > 8192) return D3DERR_INVALIDCALL;
    *parameters = (struct odx_wine_present_parameters){width, height, p->BackBufferFormat, p->BackBufferCount,
        p->MultiSampleType, p->MultiSampleQuality, p->SwapEffect, !!p->Windowed, !!p->EnableAutoDepthStencil,
        p->AutoDepthStencilFormat, p->Flags, p->FullScreen_RefreshRateInHz, p->PresentationInterval,
        odx_x11_window(window, width, height), 0};
    return D3D_OK;
}

/** Writes back the mutable portion of D3DPRESENT_PARAMETERS. */
static void decode_parameters(D3DPRESENT_PARAMETERS *p, const struct odx_wine_present_parameters *parameters)
{
    p->BackBufferWidth = parameters->width;
    p->BackBufferHeight = parameters->height;
    p->BackBufferCount = parameters->count;
    p->BackBufferFormat = parameters->format;
}

/** Creates an OpenDX DRM device for a client window that remains owned by Wine. */
static HRESULT WINAPI factory_CreateDevice(IDirect3D9 *self, UINT adapter, D3DDEVTYPE type, HWND focus,
                                           DWORD behavior, D3DPRESENT_PARAMETERS *p, IDirect3DDevice9 **output)
{
    // A failed create cannot leave a stale output pointer.
    if (!output) return D3DERR_INVALIDCALL;
    *output = NULL;
    // Focus and device windows can differ. Use the drawable when specified.
    if (!p) return D3DERR_INVALIDCALL;
    HWND window = p->hDeviceWindow ? p->hDeviceWindow : focus;
    struct odx_wine_present_parameters parameters;
    HRESULT result = encode_parameters(p, window, &parameters);
    // Reject invalid dimensions before allocating either side's device.
    if (FAILED(result)) return result;
    struct device *device = HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, sizeof(*device));
    // Allocate the frame before the driver has any resources to unwind.
    if (!device) return E_OUTOFMEMORY;
    device->pixels = odx_allocate_frame(parameters.width, parameters.height);
    // A partial wrapper owns only the Windows allocation.
    if (!device->pixels) {
        HeapFree(GetProcessHeap(), 0, device);
        return E_OUTOFMEMORY;
    }
    struct odx_wine_d3d9 call = {
        .operation = ODX_D3D9_CREATE, .pointer = (uintptr_t)&parameters, .argument = {adapter, type, behavior},
    };
    result = dispatch(&call);
    // Creation transfers a native reference only on success.
    if (FAILED(result)) {
        HeapFree(GetProcessHeap(), 0, device->pixels);
        HeapFree(GetProcessHeap(), 0, device);
        return result;
    }
    device->api.lpVtbl = &device_vtable;
    atomic_init(&device->refs, 1);
    device->backbuffer.lpVtbl = &backbuffer_vtable;
    device->backbuffer_format = parameters.format;
    device->native = call.returned;
    device->parent = self;
    device->adapter = adapter;
    device->render_caps = adapter < ((const struct factory *)self)->adapter_count &&
        has_render_caps((const struct factory *)self, adapter);
    device->auxiliary_targets = device->render_caps && has_auxiliary_targets((const struct factory *)self, adapter);
    factory_AddRef(self);
    device->window = window;
    device->width = parameters.width;
    device->height = parameters.height;
    device->target_width = parameters.width;
    device->target_height = parameters.height;
    device->direct = parameters.direct;
    decode_parameters(p, &parameters);
    p->hDeviceWindow = window;
    *output = &device->api;
    return result;
}

/** Retains one PE reference to the owning Unix device. */
static ULONG WINAPI device_AddRef(IDirect3DDevice9 *self)
{
    struct device *device = (struct device *)self;
    const uint64_t refs = atomic_fetch_add_explicit(&device->refs, 1, memory_order_relaxed) + 1;
    return (ULONG)refs + (refs >= backbuffer_ref);
}

/** Exposes the supported Windows device identities. */
static HRESULT WINAPI device_QueryInterface(IDirect3DDevice9 *self, REFIID iid, void **output)
{
    const GUID *interfaces[] = {&iid_unknown, &iid_device};
    const HRESULT result = query(self, NULL, iid, output, interfaces, 2);
    // A successful identity lookup transfers one device reference.
    if (SUCCEEDED(result)) device_AddRef(self);
    return result;
}

/** Destroys the shared DRM device and frame after the final device or surface reference. */
static void release_device(struct device *device)
{
    // The wrapper owns exactly one Unix reference throughout its lifetime.
    struct odx_wine_d3d9 call = {.object = device->native, .operation = ODX_D3D9_RELEASE};
    dispatch(&call);
    factory_Release(device->parent);
    HeapFree(GetProcessHeap(), 0, device->pixels);
    HeapFree(GetProcessHeap(), 0, device);
}

/** Drops one PE device reference, keeping live surfaces valid. */
static ULONG WINAPI device_Release(IDirect3DDevice9 *self)
{
    struct device *device = (struct device *)self;
    const uint64_t refs = atomic_fetch_sub_explicit(&device->refs, 1, memory_order_acq_rel) - 1;
    // Only one release can observe both counts reaching zero.
    if (!refs) release_device(device);
    return (ULONG)refs + (refs >= backbuffer_ref);
}

/** Locates the device that owns the embedded backbuffer wrapper. */
static struct device *backbuffer_device(IDirect3DSurface9 *self)
{
    return (struct device *)((char *)self - offsetof(struct device, backbuffer));
}

/** Adds a surface reference that also keeps its owning device alive. */
static ULONG WINAPI backbuffer_AddRef(IDirect3DSurface9 *self)
{
    struct device *device = backbuffer_device(self);
    const uint64_t refs = atomic_fetch_add_explicit(&device->refs, backbuffer_ref, memory_order_relaxed);
    return (refs >> 32) + 1;
}

/** Drops a surface reference, releasing the device when both counts reach zero. */
static ULONG WINAPI backbuffer_Release(IDirect3DSurface9 *self)
{
    struct device *device = backbuffer_device(self);
    const uint64_t refs = atomic_fetch_sub_explicit(&device->refs, backbuffer_ref, memory_order_acq_rel) - backbuffer_ref;
    // The embedded surface is freed with the device.
    if (!refs) release_device(device);
    return refs >> 32;
}

/** Exposes the canonical surface and resource identities. */
static HRESULT WINAPI backbuffer_QueryInterface(IDirect3DSurface9 *self, REFIID iid, void **output)
{
    const GUID *interfaces[] = {&iid_unknown, &iid_resource, &iid_surface};
    const HRESULT result = query(self, NULL, iid, output, interfaces, 3);
    // A successful identity lookup transfers one surface reference.
    if (SUCCEEDED(result)) backbuffer_AddRef(self);
    return result;
}

/** Returns a caller-owned reference to the surface's original device. */
static HRESULT WINAPI backbuffer_GetDevice(IDirect3DSurface9 *self, IDirect3DDevice9 **output)
{
    // The surface reference already keeps the device alive.
    if (!output) return D3DERR_INVALIDCALL;
    *output = &backbuffer_device(self)->api;
    device_AddRef(*output);
    return D3D_OK;
}

/** Identifies the backbuffer as a surface resource. */
static D3DRESOURCETYPE WINAPI backbuffer_GetType(IDirect3DSurface9 *self)
{
    (void)self;
    return D3DRTYPE_SURFACE;
}

/** Describes the implicit render target negotiated at device creation or reset. */
static HRESULT WINAPI backbuffer_GetDesc(IDirect3DSurface9 *self, D3DSURFACE_DESC *output)
{
    // There is no description to return without a caller-provided destination.
    if (!output) return D3DERR_INVALIDCALL;
    const struct device *device = backbuffer_device(self);
    *output = (D3DSURFACE_DESC){.Format = device->backbuffer_format, .Type = D3DRTYPE_SURFACE,
        .Usage = D3DUSAGE_RENDERTARGET, .Pool = D3DPOOL_DEFAULT, .MultiSampleType = D3DMULTISAMPLE_NONE,
        .Width = device->width, .Height = device->height};
    return D3D_OK;
}

/** Returns the existing backbuffer of the single implicit, non-stereo swap chain. */
static HRESULT WINAPI device_GetBackBuffer(IDirect3DDevice9 *self, UINT chain, UINT index,
                                           D3DBACKBUFFER_TYPE type, IDirect3DSurface9 **output)
{
    // Only swap chain zero and its single mono backbuffer exist.
    if (chain || index || type != D3DBACKBUFFER_TYPE_MONO || !output) return D3DERR_INVALIDCALL;
    struct device *device = (struct device *)self;
    atomic_fetch_add_explicit(&device->refs, backbuffer_ref, memory_order_relaxed);
    *output = &device->backbuffer;
    return D3D_OK;
}

/** Returns the retained D3D9 factory that created the device. */
static HRESULT WINAPI device_GetDirect3D(IDirect3DDevice9 *self, IDirect3D9 **output)
{
    // The returned factory is caller-owned.
    if (!output) return D3DERR_INVALIDCALL;
    *output = ((struct device *)self)->parent;
    factory_AddRef(*output);
    return D3D_OK;
}

/** Returns the current adapter mode for the device's implicit swap chain. */
static HRESULT WINAPI device_GetDisplayMode(IDirect3DDevice9 *self, UINT swap_chain, D3DDISPLAYMODE *output)
{
    // Each device exposes one implicit swap chain, with ordinal zero.
    if (swap_chain != 0) return D3DERR_INVALIDCALL;
    const struct device *device = (const struct device *)self;
    return factory_GetAdapterDisplayMode(device->parent, device->adapter, output);
}

/** Returns this device's capabilities without reprobing the GPU. */
static HRESULT WINAPI device_GetDeviceCaps(IDirect3DDevice9 *self, D3DCAPS9 *output)
{
    // The capability structure is caller-owned.
    if (!output) return D3DERR_INVALIDCALL;
    const struct device *device = (const struct device *)self;
    // A Xe copy-only device can present clears but exposes no triangle or sampler features.
    if (!device->render_caps) {
        *output = (D3DCAPS9){.DeviceType = D3DDEVTYPE_HAL, .AdapterOrdinal = device->adapter,
            .MasterAdapterOrdinal = device->adapter, .NumberOfAdaptersInGroup = 1,
            .PresentationIntervals = D3DPRESENT_INTERVAL_IMMEDIATE, .NumSimultaneousRTs = 1};
        return D3D_OK;
    }
    write_render_caps(device->adapter, output);
    if (device->auxiliary_targets) output->NumSimultaneousRTs = odx_d3d9_gen12_render_targets;
    return D3D_OK;
}

/** Replaces the PE frame only after the native device accepts its new backbuffer. */
static HRESULT WINAPI device_Reset(IDirect3DDevice9 *self, D3DPRESENT_PARAMETERS *p)
{
    struct device *device = (struct device *)self;
    // The native swap chain stays associated with its original client.
    if (!p || (p->hDeviceWindow && p->hDeviceWindow != device->window)) return D3DERR_INVALIDCALL;
    // The implicit render target must have no caller-owned references during Reset.
    if (atomic_load_explicit(&device->refs, memory_order_acquire) >= backbuffer_ref) return D3DERR_INVALIDCALL;
    struct odx_wine_present_parameters parameters;
    HRESULT result = encode_parameters(p, device->window, &parameters);
    // Preserve the old chain on invalid dimensions or allocation failure.
    if (FAILED(result)) return result;
    const UINT width = parameters.width, height = parameters.height;
    void *pixels = odx_allocate_frame(width, height);
    // Reset must be atomic across both sides of the bridge.
    if (!pixels) return E_OUTOFMEMORY;
    struct odx_wine_d3d9 call = {
        .object = device->native, .operation = ODX_D3D9_RESET, .pointer = (uintptr_t)&parameters,
    };
    result = dispatch(&call);
    // A failed Reset retains the previous drawable and GDI buffer.
    if (FAILED(result)) {
        HeapFree(GetProcessHeap(), 0, pixels);
        return result;
    }
    HeapFree(GetProcessHeap(), 0, device->pixels);
    device->pixels = pixels;
    device->width = width;
    device->height = height;
    device->target_width = width;
    device->target_height = height;
    memset(device->auxiliary_bindings, 0, sizeof(device->auxiliary_bindings));
    device->pending_viewport = FALSE;
    device->alpha_blend = 0;
    device->direct = parameters.direct;
    decode_parameters(p, &parameters);
    device->pending_frame = FALSE;
    return result;
}

/** Blits a completed DRM image into the original Wine window. */
static HRESULT WINAPI device_Present(IDirect3DDevice9 *self, const RECT *source, const RECT *target,
                                     HWND destination, const RGNDATA *dirty)
{
    struct device *device = (struct device *)self;
    // Match the original backend's supported Present subset.
    if (source || target || dirty || (destination && destination != device->window)) return E_NOTIMPL;
    RECT client;
    // Never submit GDI work to a destroyed window.
    if (!device->direct && !GetClientRect(device->window, &client)) return D3DERR_DEVICELOST;
    struct odx_wine_d3d9 call = {
        .object = device->native, .operation = ODX_D3D9_PRESENT, .pointer = (uintptr_t)device->pixels,
        .argument = {device->width, device->height},
    };
    const HRESULT result = dispatch(&call);
    // Only a submitted frame has pixel data ready for GDI.
    if (result != D3D_OK) return result;
    device->pending_frame = FALSE;
    // The X11 path queues a GPU image instead of producing GDI pixels.
    if (device->direct) return result;
    return odx_blit_frame(device->window, &client, device->width, device->height, device->pixels)
        ? result : D3DERR_DEVICELOST;
}

/** Sends a device operation with no arguments other than the interface identity. */
#define DEFINE_METHOD(group, name, code) \
    static HRESULT WINAPI group##_##name(IDirect3DDevice9 *self) { \
        struct odx_wine_d3d9 call = {.object = ((struct device *)self)->native, .operation = code}; \
        return dispatch(&call); \
    }

DEFINE_METHOD(device, BeginScene, ODX_D3D9_BEGIN)
DEFINE_METHOD(device, EndScene, ODX_D3D9_END)
DEFINE_METHOD(device, TestCooperativeLevel, ODX_D3D9_TEST)

/** Encodes a Clear request while preserving the exact float bit pattern. */
static HRESULT WINAPI device_Clear(IDirect3DDevice9 *self, DWORD count, const D3DRECT *rects,
                                   DWORD flags, D3DCOLOR color, float depth, DWORD stencil)
{
    struct device *device = (struct device *)self;
    struct odx_wine_d3d9 call = {.object = device->native, .operation = ODX_D3D9_CLEAR,
        .pointer = (uintptr_t)rects, .viewport = device->pending_viewport ? (uintptr_t)&device->viewport : 0,
        .argument = {count, flags, color, 0, stencil}};
    memcpy(&call.argument[3], &depth, sizeof(depth));
    const HRESULT result = dispatch(&call);
    // The event query can acknowledge only work already submitted by Present.
    if (SUCCEEDED(result)) {
        device->pending_viewport = FALSE;
        device->pending_frame = TRUE;
    }
    return result;
}

/** Borrows the application's user-memory vertices for the synchronous draw call. */
static HRESULT WINAPI device_DrawPrimitiveUP(IDirect3DDevice9 *self, D3DPRIMITIVETYPE type,
                                             UINT count, const void *vertices, UINT stride)
{
    struct device *device = (struct device *)self;
    struct odx_wine_d3d9 call = {.object = device->native, .operation = ODX_D3D9_DRAW,
        .pointer = (uintptr_t)vertices, .viewport = device->pending_viewport ? (uintptr_t)&device->viewport : 0,
        .argument = {type, count, stride}};
    const HRESULT result = dispatch(&call);
    // The native draw records work into the next Present's batch.
    if (SUCCEEDED(result)) {
        device->pending_viewport = FALSE;
        device->pending_frame = TRUE;
    }
    return result;
}

/** Borrows both UP buffers until the native renderer has staged the draw. */
static HRESULT WINAPI device_DrawIndexedPrimitiveUP(IDirect3DDevice9 *self, D3DPRIMITIVETYPE type,
    UINT min_vertex, UINT vertices, UINT primitives, const void *index_data, D3DFORMAT format,
    const void *vertex_data, UINT stride)
{
    struct device *device = (struct device *)self;
    const uint64_t indices = (uintptr_t)index_data;
    struct odx_wine_d3d9 call = {.object = device->native, .operation = ODX_D3D9_DRAW_INDEXED_UP,
        .pointer = (uintptr_t)vertex_data, .viewport = device->pending_viewport ? (uintptr_t)&device->viewport : 0,
        .argument = {type, min_vertex, vertices, primitives, format, stride}};
    memcpy(&call.argument[6], &indices, sizeof(indices));
    const HRESULT result = dispatch(&call);
    // A rejected draw leaves a deferred viewport available for the next call.
    if (SUCCEEDED(result)) {
        device->pending_viewport = FALSE;
        device->pending_frame = TRUE;
    }
    return result;
}

/** Selects the native fixed-function vertex layout. */
static HRESULT WINAPI device_SetFVF(IDirect3DDevice9 *self, DWORD format)
{
    struct odx_wine_d3d9 call = {.object = ((struct device *)self)->native, .operation = ODX_D3D9_FVF,
        .argument = {format}};
    return dispatch(&call);
}

/** Transfers a fixed-width world, view or projection matrix. */
static HRESULT WINAPI device_SetTransform(IDirect3DDevice9 *self, D3DTRANSFORMSTATETYPE state,
                                          const D3DMATRIX *matrix)
{
    struct odx_wine_d3d9 call = {.object = ((struct device *)self)->native, .operation = ODX_D3D9_TRANSFORM,
        .pointer = (uintptr_t)matrix, .argument = {state}};
    return dispatch(&call);
}

/** Stores the viewport for transfer with the next draw or clear. */
static HRESULT WINAPI device_SetViewport(IDirect3DDevice9 *self, const D3DVIEWPORT9 *viewport)
{
    struct device *device = (struct device *)self;
    // Dimensions are the negotiated backbuffer size, including after Reset.
    if (!odx_d3d9_valid_viewport(viewport, device->target_width, device->target_height)) return D3DERR_INVALIDCALL;
    device->viewport = *viewport;
    device->pending_viewport = TRUE;
    return D3D_OK;
}

/** Changes one of the native device's supported render states. */
static HRESULT WINAPI device_SetRenderState(IDirect3DDevice9 *self, D3DRENDERSTATETYPE state, DWORD value)
{
    struct device *device = (struct device *)self;
    const unsigned char alpha_blend = 1 + (value != 0);
    // A successful write remains current until another write or a successful Reset.
    if (state == D3DRS_ALPHABLENDENABLE && device->alpha_blend == alpha_blend) return D3D_OK;
    struct odx_wine_d3d9 call = {.object = device->native, .operation = ODX_D3D9_RENDER_STATE,
        .argument = {state, value}};
    const HRESULT result = dispatch(&call);
    if (state == D3DRS_ALPHABLENDENABLE && result == D3D_OK) device->alpha_blend = alpha_blend;
    return result;
}

/** Changes a sampler state accepted by the native fixed-function pipeline. */
static HRESULT WINAPI device_SetSamplerState(IDirect3DDevice9 *self, DWORD index,
                                             D3DSAMPLERSTATETYPE state, DWORD value)
{
    struct odx_wine_d3d9 call = {.object = ((struct device *)self)->native, .operation = ODX_D3D9_SAMPLER_STATE,
        .argument = {index, state, value}};
    return dispatch(&call);
}

/** Changes a texture-stage state accepted by the native fixed-function pipeline. */
static HRESULT WINAPI device_SetTextureStageState(IDirect3DDevice9 *self, DWORD index,
                                                  D3DTEXTURESTAGESTATETYPE state, DWORD value)
{
    struct odx_wine_d3d9 call = {.object = ((struct device *)self)->native, .operation = ODX_D3D9_TEXTURE_STATE,
        .argument = {index, state, value}};
    return dispatch(&call);
}

/** Creates a PE wrapper for a native single-level managed texture. */
static HRESULT WINAPI device_CreateTexture(IDirect3DDevice9 *self, UINT width, UINT height, UINT levels,
    DWORD usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 **output, HANDLE *shared)
{
    // A failed create leaves the destination empty.
    if (!output) return D3DERR_INVALIDCALL;
    *output = NULL;
    struct texture *texture = HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, sizeof(*texture));
    // The wrapper contains no initialized state until native creation succeeds.
    if (!texture) return E_OUTOFMEMORY;
    struct odx_wine_d3d9 call = {.object = ((struct device *)self)->native, .operation = ODX_D3D9_TEXTURE_CREATE,
        .pointer = (uintptr_t)shared, .argument = {width, height, levels, usage, format, pool}};
    const HRESULT result = dispatch(&call);
    // Shared handles are validated by the native implementation.
    if (FAILED(result)) {
        HeapFree(GetProcessHeap(), 0, texture);
        return result;
    }
    texture->api.lpVtbl = &texture_vtable;
    texture->refs = 1;
    texture->surface.lpVtbl = &texture_surface_vtable;
    texture->native = call.returned;
    texture->device = self;
    device_AddRef(self);
    odx_d3d9_describe_texture(&texture->description, format, usage, pool, width, height);
    *output = &texture->api;
    return result;
}

/** Binds an OpenDX texture or clears the selected sampler. */
static HRESULT WINAPI device_SetTexture(IDirect3DDevice9 *self, DWORD stage, IDirect3DBaseTexture9 *input)
{
    struct texture *texture = (struct texture *)input;
    // A foreign D3D9 texture cannot become an OpenDX resource token.
    if (texture && texture->api.lpVtbl != &texture_vtable) return D3DERR_INVALIDCALL;
    struct odx_wine_d3d9 call = {.object = ((struct device *)self)->native, .operation = ODX_D3D9_TEXTURE_SET,
        .pointer = texture ? texture->native : 0, .argument = {stage}};
    return dispatch(&call);
}

/** Exposes the inherited resource and base-texture identities through the same vtable. */
static HRESULT WINAPI texture_QueryInterface(IDirect3DTexture9 *self, REFIID iid, void **output)
{
    const GUID *interfaces[] = {&iid_unknown, &iid_resource, &iid_base_texture, &iid_texture};
    return query(self, &((struct texture *)self)->refs, iid, output, interfaces, 4);
}

/** Returns the immutable level description from the PE texture wrapper. */
static HRESULT WINAPI texture_GetLevelDesc(IDirect3DTexture9 *self, UINT level, D3DSURFACE_DESC *output)
{
    // OpenDX only creates one level on this texture path.
    if (level || !output) return D3DERR_INVALIDCALL;
    *output = ((const struct texture *)self)->description;
    return D3D_OK;
}

/** Returns an owned level-zero surface without a PE-to-Unix call. */
static HRESULT WINAPI texture_GetSurfaceLevel(IDirect3DTexture9 *self, UINT level, IDirect3DSurface9 **output)
{
    // An invalid level clears a supplied destination.
    if (!output) return D3DERR_INVALIDCALL;
    if (level) {
        *output = NULL;
        return D3DERR_INVALIDCALL;
    }
    struct texture *texture = (struct texture *)self;
    InterlockedIncrement(&texture->refs);
    *output = &texture->surface;
    return D3D_OK;
}

/** Retains the texture wrapper while the caller holds an interface. */
static ULONG WINAPI texture_AddRef(IDirect3DTexture9 *self)
{
    return InterlockedIncrement(&((struct texture *)self)->refs);
}

/** Releases the native texture reference and any remaining PE lock storage. */
static ULONG WINAPI texture_Release(IDirect3DTexture9 *self)
{
    struct texture *texture = (struct texture *)self;
    ULONG count = InterlockedDecrement(&texture->refs);
    // The native texture may remain alive while a device has it bound.
    if (!count) {
        struct device *device = (struct device *)texture->device;
        // Do not mistake a recycled PE address for the native surface that still occupies a slot.
        for (unsigned i = 0; i < odx_d3d9_gen12_render_targets - 1; ++i) {
            if (device->auxiliary_bindings[i] == (uintptr_t)&texture->surface)
                device->auxiliary_bindings[i] = UINTPTR_MAX;
        }
        struct odx_wine_d3d9 call = {.object = texture->native, .operation = ODX_D3D9_TEXTURE_RELEASE};
        dispatch(&call);
        // An abandoned lock still owns its PE allocation.
        if (texture->lock) HeapFree(GetProcessHeap(), 0, texture->lock);
        device_Release(texture->device);
        HeapFree(GetProcessHeap(), 0, texture);
    }
    return count;
}

/** Copies the requested rectangle into an address visible to x86 and x64 callers. */
static HRESULT WINAPI texture_LockRect(IDirect3DTexture9 *self, UINT level, D3DLOCKED_RECT *output,
                                       const RECT *rect, DWORD flags)
{
    struct texture *texture = (struct texture *)self;
    // Only the first lock can own the PE shadow buffer.
    if (!output || texture->lock || texture->description.Usage == D3DUSAGE_RENDERTARGET) return D3DERR_INVALIDCALL;
    void *pixels = odx_allocate_frame(texture->description.Width, texture->description.Height);
    // Allocate the shadow before acquiring a native lock.
    if (!pixels) return E_OUTOFMEMORY;
    struct odx_wine_d3d9 call = {.object = texture->native, .operation = ODX_D3D9_TEXTURE_READ,
        .pointer = (uintptr_t)pixels, .returned = (uintptr_t)rect, .argument = {level, flags}};
    const HRESULT result = dispatch(&call);
    // Invalid native lock arguments do not transfer PE pixels to the caller.
    if (FAILED(result)) {
        HeapFree(GetProcessHeap(), 0, pixels);
        return result;
    }
    texture->lock = pixels;
    output->Pitch = texture->description.Width * sizeof(DWORD);
    output->pBits = pixels;
    return result;
}

/** Publishes changes to the native texture and retires the active PE lock. */
static HRESULT WINAPI texture_UnlockRect(IDirect3DTexture9 *self, UINT level)
{
    struct texture *texture = (struct texture *)self;
    // No pixels can be published outside an active lock.
    if (!texture->lock) return D3DERR_INVALIDCALL;
    struct odx_wine_d3d9 call = {.object = texture->native, .operation = ODX_D3D9_TEXTURE_WRITE,
        .pointer = (uintptr_t)texture->lock, .argument = {level}};
    const HRESULT result = dispatch(&call);
    // Failed UnlockRect keeps the shadow valid for a corrected call.
    if (SUCCEEDED(result)) {
        HeapFree(GetProcessHeap(), 0, texture->lock);
        texture->lock = NULL;
    }
    return result;
}

/** Finds the texture that owns the embedded level-zero surface and its storage. */
static struct texture *texture_from_surface(IDirect3DSurface9 *self)
{
    return (struct texture *)((char *)self - offsetof(struct texture, surface));
}

/** Binds the implicit backbuffer or an owned renderable texture level in the Unix renderer. */
static HRESULT WINAPI device_SetRenderTarget(IDirect3DDevice9 *self, DWORD index, IDirect3DSurface9 *surface)
{
    struct device *device = (struct device *)self;
    // The primary output is mandatory and only Gen12 exposes auxiliary slots.
    if (!index ? !surface : (!device->auxiliary_targets || index >= odx_d3d9_gen12_render_targets))
        return D3DERR_INVALIDCALL;
    // A repeated auxiliary bind has no viewport or command queue side effects.
    if (index && device->auxiliary_bindings[index - 1] == (uintptr_t)surface) return D3D_OK;
    struct texture *texture = NULL;
    // Only this device's backbuffer and its own renderable texture levels can become attachments.
    if (surface && surface != &device->backbuffer) {
        if (surface->lpVtbl != &texture_surface_vtable) return D3DERR_INVALIDCALL;
        texture = texture_from_surface(surface);
        if (texture->device != self || texture->description.Usage != D3DUSAGE_RENDERTARGET) return D3DERR_INVALIDCALL;
    }
    struct odx_wine_d3d9 call = {.object = device->native, .operation = ODX_D3D9_RENDER_TARGET,
        .pointer = texture ? texture->native : 0, .argument = {index, surface == &device->backbuffer}};
    const HRESULT result = dispatch(&call);
    if (FAILED(result)) return result;
    // Auxiliary slots retain their identity through Unix; only slot zero resets the viewport.
    if (index) {
        device->auxiliary_bindings[index - 1] = (uintptr_t)surface;
    } else {
        device->target_width = texture ? texture->description.Width : device->width;
        device->target_height = texture ? texture->description.Height : device->height;
        device->pending_viewport = FALSE;
    }
    return result;
}

/** Exposes the level's COM identity and retains its owning texture. */
static HRESULT WINAPI texture_surface_QueryInterface(IDirect3DSurface9 *self, REFIID iid, void **output)
{
    const GUID *interfaces[] = {&iid_unknown, &iid_resource, &iid_surface};
    return query(self, &texture_from_surface(self)->refs, iid, output, interfaces, 3);
}

/** Retains the level and its backing texture using their shared lifetime. */
static ULONG WINAPI texture_surface_AddRef(IDirect3DSurface9 *self)
{
    return texture_AddRef(&texture_from_surface(self)->api);
}

/** Releases the level and lets the final reference free the owning texture. */
static ULONG WINAPI texture_surface_Release(IDirect3DSurface9 *self)
{
    return texture_Release(&texture_from_surface(self)->api);
}

/** Returns an owned reference to the device already retained by the texture. */
static HRESULT WINAPI texture_surface_GetDevice(IDirect3DSurface9 *self, IDirect3DDevice9 **output)
{
    // A missing destination cannot accept an owned reference.
    if (!output) return D3DERR_INVALIDCALL;
    *output = texture_from_surface(self)->device;
    device_AddRef(*output);
    return D3D_OK;
}

/** Identifies the texture level as a surface resource. */
static D3DRESOURCETYPE WINAPI texture_surface_GetType(IDirect3DSurface9 *self)
{
    return backbuffer_GetType(self);
}

/** Queries the parent texture for the requested container interface. */
static HRESULT WINAPI texture_surface_GetContainer(IDirect3DSurface9 *self, REFIID iid, void **output)
{
    return texture_QueryInterface(&texture_from_surface(self)->api, iid, output);
}

/** Describes the exact level shared with the parent texture. */
static HRESULT WINAPI texture_surface_GetDesc(IDirect3DSurface9 *self, D3DSURFACE_DESC *output)
{
    return texture_GetLevelDesc(&texture_from_surface(self)->api, 0, output);
}

/** Locks the same pixels and PE shadow buffer exposed by texture LockRect. */
static HRESULT WINAPI texture_surface_LockRect(IDirect3DSurface9 *self, D3DLOCKED_RECT *output,
                                               const RECT *rect, DWORD flags)
{
    return texture_LockRect(&texture_from_surface(self)->api, 0, output, rect, flags);
}

/** Releases the shared lock and publishes written pixels. */
static HRESULT WINAPI texture_surface_UnlockRect(IDirect3DSurface9 *self)
{
    return texture_UnlockRect(&texture_from_surface(self)->api, 0);
}

struct event_query {
    IDirect3DQuery9 api;
    LONG refs;
    IDirect3DDevice9 *device;
    BOOL issued;
};

static const GUID iid_query = {0xd9771460, 0xa695, 0x4f26, {0xbb, 0xd3, 0x27, 0xb8, 0x40, 0xb5, 0x41, 0xcc}};

/** Exposes IUnknown and the event query interface at the same address. */
static HRESULT WINAPI event_QueryInterface(IDirect3DQuery9 *self, REFIID iid, void **output)
{
    const GUID *interfaces[] = {&iid_unknown, &iid_query};
    return query(self, &((struct event_query *)self)->refs, iid, output, interfaces, 2);
}

/** Retains the benchmark query until its callers release it. */
static ULONG WINAPI event_AddRef(IDirect3DQuery9 *self)
{
    return InterlockedIncrement(&((struct event_query *)self)->refs);
}

/** Drops the event's retained device reference at final release. */
static ULONG WINAPI event_Release(IDirect3DQuery9 *self)
{
    struct event_query *event = (struct event_query *)self;
    const ULONG count = InterlockedDecrement(&event->refs);
    // The event object owns a device reference independent of the app's own reference.
    if (!count) {
        device_Release(event->device);
        HeapFree(GetProcessHeap(), 0, event);
    }
    return count;
}

/** Returns the event's existing PE device with one new reference. */
static HRESULT WINAPI event_GetDevice(IDirect3DQuery9 *self, IDirect3DDevice9 **output)
{
    // The caller owns the destination and the returned reference.
    if (!output) return D3DERR_INVALIDCALL;
    *output = ((struct event_query *)self)->device;
    device_AddRef(*output);
    return D3D_OK;
}

/** Identifies the only supported Wine D3D9 query. */
static D3DQUERYTYPE WINAPI event_GetType(IDirect3DQuery9 *self)
{
    (void)self;
    return D3DQUERYTYPE_EVENT;
}

/** Reports the Windows BOOL result size. */
static DWORD WINAPI event_GetDataSize(IDirect3DQuery9 *self)
{
    (void)self;
    return sizeof(BOOL);
}

/** Records an event after Present has completed all earlier GPU submissions. */
static HRESULT WINAPI event_Issue(IDirect3DQuery9 *self, DWORD flags)
{
    struct event_query *event = (struct event_query *)self;
    // Events have no BEGIN phase.
    if (flags != D3DISSUE_END) return D3DERR_INVALIDCALL;
    // Work recorded since Present has not been made available to the GPU yet.
    if (((struct device *)event->device)->pending_frame) return E_NOTIMPL;
    struct odx_wine_d3d9 call = {.object = ((struct device *)event->device)->native, .operation = ODX_D3D9_SYNC};
    const HRESULT status = dispatch(&call);
    event->issued = SUCCEEDED(status);
    return status;
}

/** Returns completion only for a previously issued event on a healthy device. */
static HRESULT WINAPI event_GetData(IDirect3DQuery9 *self, void *data, DWORD bytes, DWORD flags)
{
    struct event_query *event = (struct event_query *)self;
    // Null data with size zero polls for completion without returning a BOOL.
    if ((flags & ~D3DGETDATA_FLUSH) || (data ? bytes != sizeof(BOOL) : bytes != 0)) return D3DERR_INVALIDCALL;
    if (!event->issued) return S_FALSE;
    const HRESULT status = device_TestCooperativeLevel(event->device);
    // The event was issued only after an explicit GPU queue drain.
    if (SUCCEEDED(status) && data) *(BOOL *)data = TRUE;
    return status;
}

static IDirect3DQuery9Vtbl event_vtable = {event_QueryInterface, event_AddRef, event_Release, event_GetDevice,
    event_GetType, event_GetDataSize, event_Issue, event_GetData};

/** Allocates an event used to verify completion of previously presented frames. */
static HRESULT WINAPI device_CreateQuery(IDirect3DDevice9 *self, D3DQUERYTYPE type, IDirect3DQuery9 **output)
{
    // A null output asks whether the requested query is supported.
    if (output) *output = NULL;
    if (type != D3DQUERYTYPE_EVENT) return D3DERR_NOTAVAILABLE;
    if (!output) return D3D_OK;
    struct event_query *event = HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, sizeof(*event));
    // The allocating call retains the device only after the event exists.
    if (!event) return E_OUTOFMEMORY;
    event->api.lpVtbl = &event_vtable;
    event->refs = 1;
    event->device = self;
    device_AddRef(self);
    *output = &event->api;
    return D3D_OK;
}

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wc23-extensions"
#include "d3d9_slots.inc"
#pragma clang diagnostic pop

/** Creates the Windows factory for the SDK version used by existing D3D9 applications. */
IDirect3D9 *WINAPI Direct3DCreate9(UINT version)
{
    // Reject a mismatched Windows SDK number before probing the Unix transport.
    if (version != D3D_SDK_VERSION) return NULL;
    uint32_t protocol = 0;
    // A failed startup must never appear as a valid D3D9 implementation.
    if (OpenDXUnixCall(ODX_WINE_PROBE, &protocol) || protocol != ODX_WINE_PROTOCOL) return NULL;
    struct odx_wine_d3d9 adapters = {.operation = ODX_D3D9_ADAPTERS};
    // Cache the host inventory so capability queries need no PE-to-Unix call.
    if (FAILED(dispatch(&adapters))) return NULL;
    struct factory *factory = HeapAlloc(GetProcessHeap(), 0, sizeof(*factory));
    // The factory wraps adapter discovery and device creation.
    if (!factory) return NULL;
    factory->api.lpVtbl = &factory_vtable;
    factory->refs = 1;
    factory->adapter_count = (UINT)adapters.returned;
    factory->render_adapters[0] = adapters.argument[0];
    factory->render_adapters[1] = adapters.argument[1];
    factory->render_target_adapters[0] = adapters.argument[2];
    factory->render_target_adapters[1] = adapters.argument[3];
    return &factory->api;
}
#endif
