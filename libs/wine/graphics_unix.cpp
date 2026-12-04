#include "protocol.h"

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_SHADER)
#include "frame.hpp"
#include <d3d12.h>
#include <dxgi1_5.h>
#include <opendx.h>
#include <cstring>
#include <memory>
#include <new>
#include <vector>

OpenDX& wineRuntime();

namespace {

struct Chain {
    odx::wine::Frame frame;
    IDXGISwapChain3* native = nullptr;
};

/** Resolves a same-process pointer encoded in the fixed-width request. */
template<class T>
T* ptr(uint64_t address) { return reinterpret_cast<T*>(static_cast<uintptr_t>(address)); }

class Guid {
    /** Translates the 16-byte Windows GUID to the native OpenDX IID layout. */
    public:explicit Guid(uint64_t address) : present(address != 0) {
        // A null input remains null for the native API's argument validation.
        if (!present) return;
        const auto* source = ptr<const unsigned char>(address);
        uint32_t first;
        std::memcpy(&first, source, sizeof(first));
        value.Data1 = first;
        std::memcpy(&value.Data2, source + 4, 2);
        std::memcpy(&value.Data3, source + 6, 2);
        std::memcpy(value.Data4, source + 8, sizeof(value.Data4));
    }

    /** Borrows the converted IID for the lifetime of a synchronous native call. */
    public:operator REFIID() const { return present ? &value : nullptr; }

    private:const bool present;
    private:IID value{};
};

/** Packs a borrowed or newly retained interface into the architecture-independent response. */
template<class T>
uint64_t token(T* object) { return reinterpret_cast<uintptr_t>(object); }

/** Transfers a newly retained native interface only on successful creation. */
HRESULT output(odx_graphics_call& call, HRESULT status, const void* object) {
    call.output = SUCCEEDED(status) ? token(object) : 0;
    return status;
}

/** Queries a native interface for support and immediately balances the temporary reference. */
template<class T>
HRESULT supports(T* object, REFIID iid) {
    void* view = nullptr;
    const auto status = object->QueryInterface(iid, &view);
    // The wrapper retains the original interface as its canonical identity.
    if (SUCCEEDED(status)) object->Release();
    return status;
}

/** Unwraps an opened adapter, swap chain or D3D12 interface and retires its reference. */
HRESULT references(odx_graphics_call& call) {
    const auto iid = Guid(call.args[1]);
    const bool query = call.operation == ODX_GFX_QUERY;
    // Factories and adapters use the native DXGI interface prefix.
    if (call.args[0] == 1 || call.args[0] == 2) {
        auto* object = ptr<IDXGIObject>(call.object);
        // A support probe never changes the caller's owned reference.
        if (query) return supports(object, iid);
        object->Release();
    } else if (call.args[0] == 3) {
        auto* chain = ptr<Chain>(call.object);
        // Keep the frame target alive as long as the swap chain can present.
        if (query) return supports(chain->native, iid);
        chain->native->Release();
        delete chain;
    } else {
        auto* object = ptr<OpenDXUnknown>(call.object);
        // The D3D12 SDK interfaces share this native COM prefix.
        if (query) return supports(object, iid);
        object->Release();
    }
    return S_OK;
}

/** Converts the native description's wide characters and size fields for PE32 and PE32+. */
HRESULT describe(IDXGIAdapter1& adapter, odx_graphics_adapter& output) {
    DXGI_ADAPTER_DESC1 input{};
    const auto status = adapter.GetDesc1(&input);
    // Do not expose uninitialized adapter fields.
    if (FAILED(status)) return status;
    // The description uses ASCII PCI fields in the native library.
    for (size_t index = 0; index < std::size(input.Description); ++index) {
        output.description[index] = static_cast<uint16_t>(input.Description[index]);
    }
    output.vendor = input.VendorId;
    output.device = input.DeviceId;
    output.subsystem = input.SubSysId;
    output.revision = input.Revision;
    output.dedicated_video = input.DedicatedVideoMemory;
    output.dedicated_system = input.DedicatedSystemMemory;
    output.shared_system = input.SharedSystemMemory;
    output.luid_low = input.AdapterLuid.LowPart;
    output.luid_high = input.AdapterLuid.HighPart;
    output.flags = input.Flags;
    return status;
}

/** Routes DXGI through the existing DRM-backed factory and the Wine presentation target. */
HRESULT dxgi(odx_graphics_call& call) {
    const auto* a = call.args;
    auto* factory = ptr<IDXGIFactory5>(call.object);
    auto* chain = ptr<Chain>(call.object);
    switch (call.operation) {
        case ODX_DXGI_FACTORY: {
            wineRuntime();
            void* object = nullptr;
            const auto status = CreateDXGIFactory1(Guid(a[0]), &object);
            return output(call, status, object);
        }
        case ODX_DXGI_ENUM: {
            IDXGIAdapter1* adapter = nullptr;
            const auto status = factory->EnumAdapters1(a[0], &adapter);
            return output(call, status, adapter);
        }
        case ODX_DXGI_DESC:
            return describe(*ptr<IDXGIAdapter1>(call.object), *ptr<odx_graphics_adapter>(a[0]));
        case ODX_DXGI_CURRENT:
            call.output = factory->IsCurrent();
            return S_OK;
        case ODX_DXGI_FEATURE: {
            // Windows BOOL is 32 bits, while the native DXGI SDK uses bool.
            if (!a[1] || a[2] != sizeof(int32_t)) return E_INVALIDARG;
            BOOL available{};
            const auto status = factory->CheckFeatureSupport(static_cast<DXGI_FEATURE>(a[0]), &available, sizeof(available));
            if (SUCCEEDED(status)) *ptr<int32_t>(a[1]) = available ? 1 : 0;
            return status;
        }
        case ODX_DXGI_CHAIN: {
            auto created = std::make_unique<Chain>();
            const auto& x11 = *ptr<const odx_wine_x11_window>(a[2]);
            created->frame.x11 = {x11.xid, x11.x, x11.y};
            IDXGISwapChain1* base = nullptr;
            const auto status = factory->CreateSwapChainForHwnd(ptr<OpenDXUnknown>(a[0]),
                reinterpret_cast<HWND>(&created->frame), ptr<const DXGI_SWAP_CHAIN_DESC1>(a[1]),
                nullptr, nullptr, &base);
            // The native implementation returns the version 3 interface on successful creation.
            if (FAILED(status)) return status;
            created->native = static_cast<IDXGISwapChain3*>(base);
            call.direct = created->frame.direct;
            return output(call, status, created.release());
        }
        case ODX_DXGI_PRESENT: {
            chain->frame.pixels = ptr<void>(a[2]);
            chain->frame.width = a[3];
            chain->frame.height = a[4];
            const auto status = chain->native->Present(a[0], a[1]);
            chain->frame.pixels = nullptr;
            return status;
        }
        case ODX_DXGI_RESIZE: {
            const auto previous = chain->frame.x11;
            const auto& x11 = *ptr<const odx_wine_x11_window>(a[5]);
            chain->frame.x11 = {x11.xid, x11.x, x11.y};
            const auto status = chain->native->ResizeBuffers(a[0], a[1], a[2], DXGI_FORMAT(a[3]), a[4]);
            // The old presenter keeps its original window on a failed resize.
            if (FAILED(status)) chain->frame.x11 = previous;
            call.direct = chain->frame.direct;
            return status;
        }
        case ODX_DXGI_BUFFER: {
            void* object = nullptr;
            const auto status = chain->native->GetBuffer(a[0], Guid(a[1]), &object);
            return output(call, status, object);
        }
        case ODX_DXGI_INDEX:
            call.output = chain->native->GetCurrentBackBufferIndex();
            return S_OK;
        default: return E_NOTIMPL;
    }
}

/** Converts a float encoded as its original IEEE 754 bits. */
float floatBits(uint64_t bits) {
    const uint32_t word = bits;
    float value;
    std::memcpy(&value, &word, sizeof(value));
    return value;
}

/** Marshals the subset of graphics pipeline state interpreted by the native encoder. */
HRESULT pipeline(ID3D12Device& device, odx_graphics_call& call, void** output) {
    const auto& input = *ptr<const odx_graphics_pipeline>(call.args[0]);
    const auto* elements = ptr<const odx_graphics_input_element>(input.elements);
    std::vector<D3D12_INPUT_ELEMENT_DESC> layout(input.count);
    // Keep each architecture-sized input string pointer separate from the fixed fields.
    for (size_t index = 0; index < layout.size(); ++index) {
        const auto& item = elements[index];
        layout[index] = {ptr<const char>(item.name), item.index, DXGI_FORMAT(item.format), item.slot,
            item.offset, D3D12_INPUT_CLASSIFICATION(item.classification), item.step_rate};
    }
    D3D12_GRAPHICS_PIPELINE_STATE_DESC d{};
    d.pRootSignature = ptr<ID3D12RootSignature>(input.root);
    d.VS = {ptr<const void>(input.vs), input.vs_size};
    d.PS = {ptr<const void>(input.ps), input.ps_size};
    d.BlendState.AlphaToCoverageEnable = input.blend[0] != 0;
    d.BlendState.IndependentBlendEnable = input.blend[1] != 0;
    // OpenDX's boolean types have different storage from Windows BOOL.
    for (size_t index = 0; index < std::size(d.BlendState.RenderTarget); ++index) {
        const uint32_t* b = input.blend + 2 + index * 10;
        d.BlendState.RenderTarget[index] = {b[0] != 0, b[1] != 0, D3D12_BLEND(b[2]), D3D12_BLEND(b[3]),
            D3D12_BLEND_OP(b[4]), D3D12_BLEND(b[5]), D3D12_BLEND(b[6]), D3D12_BLEND_OP(b[7]),
            D3D12_LOGIC_OP(b[8]), static_cast<UINT8>(b[9])};
    }
    const uint32_t* r = input.raster;
    d.RasterizerState = {D3D12_FILL_MODE(r[0]), D3D12_CULL_MODE(r[1]), r[2] != 0, static_cast<INT>(r[3]),
        floatBits(r[4]), floatBits(r[5]), r[6] != 0, r[7] != 0, r[8] != 0, r[9], r[10]};
    const uint32_t* z = input.depth;
    d.DepthStencilState = {z[0] != 0, D3D12_DEPTH_WRITE_MASK(z[1]), D3D12_COMPARISON_FUNC(z[2]), z[3] != 0,
        static_cast<UINT8>(z[4]), static_cast<UINT8>(z[4] >> 8),
        {D3D12_STENCIL_OP(z[5]), D3D12_STENCIL_OP(z[6]), D3D12_STENCIL_OP(z[7]), D3D12_COMPARISON_FUNC(z[8])},
        {D3D12_STENCIL_OP(z[9]), D3D12_STENCIL_OP(z[10]), D3D12_STENCIL_OP(z[11]), D3D12_COMPARISON_FUNC(z[12])}};
    d.SampleMask = input.sample_mask;
    d.InputLayout = {layout.data(), input.count};
    d.PrimitiveTopologyType = D3D12_PRIMITIVE_TOPOLOGY_TYPE(input.topology);
    d.NumRenderTargets = input.target_count;
    // Format values have identical numeric SDK constants.
    for (size_t index = 0; index < std::size(d.RTVFormats); ++index) d.RTVFormats[index] = DXGI_FORMAT(input.rtv[index]);
    d.DSVFormat = DXGI_FORMAT(input.dsv);
    d.SampleDesc = {input.sample_count, input.sample_quality};
    return device.CreateGraphicsPipelineState(&d, Guid(call.args[1]), output);
}

/** Dispatches device children using the native interfaces and the shared DXGI adapter token. */
HRESULT deviceCalls(odx_graphics_call& call) {
    auto* device = ptr<ID3D12Device>(call.object);
    const auto* a = call.args;
    void* object = nullptr;
    HRESULT status;
    switch (call.operation) {
        case ODX_D3D12_DEVICE:
            wineRuntime();
            status = D3D12CreateDevice(ptr<IDXGIAdapter>(a[0]), D3D_FEATURE_LEVEL(a[1]), Guid(a[2]),
                a[3] ? &object : nullptr);
            break;
        case ODX_D3D12_QUEUE:
            status = device->CreateCommandQueue(ptr<const D3D12_COMMAND_QUEUE_DESC>(a[0]), Guid(a[1]), &object);
            break;
        case ODX_D3D12_FENCE:
            status = device->CreateFence(a[0], D3D12_FENCE_FLAGS(a[1]), Guid(a[2]), &object);
            break;
        case ODX_D3D12_ALLOCATOR:
            status = device->CreateCommandAllocator(D3D12_COMMAND_LIST_TYPE(a[0]), Guid(a[1]), &object);
            break;
        case ODX_D3D12_LIST:
            status = device->CreateCommandList(a[0], D3D12_COMMAND_LIST_TYPE(a[1]), ptr<ID3D12CommandAllocator>(a[2]),
                ptr<ID3D12PipelineState>(a[3]), Guid(a[4]), &object);
            break;
        case ODX_D3D12_HEAP:
            status = device->CreateDescriptorHeap(ptr<const D3D12_DESCRIPTOR_HEAP_DESC>(a[0]), Guid(a[1]), &object);
            break;
        case ODX_D3D12_ROOT:
            status = device->CreateRootSignature(a[0], ptr<const void>(a[1]), a[2], Guid(a[3]), &object);
            break;
        case ODX_D3D12_PIPELINE:
            status = pipeline(*device, call, &object);
            break;
        case ODX_D3D12_RESOURCE:
            status = device->CreateCommittedResource(ptr<const D3D12_HEAP_PROPERTIES>(a[0]), D3D12_HEAP_FLAGS(a[1]),
                ptr<const D3D12_RESOURCE_DESC>(a[2]), D3D12_RESOURCE_STATES(a[3]), ptr<const D3D12_CLEAR_VALUE>(a[4]),
                Guid(a[5]), &object);
            break;
        case ODX_D3D12_INCREMENT:
            call.output = device->GetDescriptorHandleIncrementSize(D3D12_DESCRIPTOR_HEAP_TYPE(a[0]));
            return S_OK;
        case ODX_D3D12_FOOTPRINTS:
            device->GetCopyableFootprints(ptr<const D3D12_RESOURCE_DESC>(a[0]), a[1], a[2], a[3],
                ptr<D3D12_PLACED_SUBRESOURCE_FOOTPRINT>(a[4]), ptr<UINT>(a[5]), ptr<UINT64>(a[6]), ptr<UINT64>(a[7]));
            return S_OK;
        case ODX_D3D12_RTV:
            device->CreateRenderTargetView(ptr<ID3D12Resource>(a[0]), ptr<const D3D12_RENDER_TARGET_VIEW_DESC>(a[1]), {a[2]});
            return S_OK;
        case ODX_D3D12_DSV:
            device->CreateDepthStencilView(ptr<ID3D12Resource>(a[0]), ptr<const D3D12_DEPTH_STENCIL_VIEW_DESC>(a[1]), {a[2]});
            return S_OK;
        case ODX_D3D12_SRV:
            device->CreateShaderResourceView(ptr<ID3D12Resource>(a[0]), ptr<const D3D12_SHADER_RESOURCE_VIEW_DESC>(a[1]), {a[2]});
            return S_OK;
        case ODX_D3D12_REMOVED: return device->GetDeviceRemovedReason();
        default: return E_NOTIMPL;
    }
    return output(call, status, object);
}

/** Resolves an array of encoded object identities before visiting the native interface. */
template<class T>
std::vector<T*> objects(uint32_t count, uint64_t address) {
    std::vector<T*> result(count);
    const auto* wire = ptr<const uint64_t>(address);
    // The caller retains every object for the duration of the invocation.
    for (uint32_t index = 0; index < count; ++index) result[index] = ptr<T>(wire[index]);
    return result;
}

/** Converts a texture-copy location without leaking its PE resource pointer. */
D3D12_TEXTURE_COPY_LOCATION location(const odx_graphics_copy_location& input) {
    D3D12_TEXTURE_COPY_LOCATION native{};
    native.pResource = ptr<ID3D12Resource>(input.resource);
    native.Type = D3D12_TEXTURE_COPY_TYPE(input.type);
    // The layout of the Windows union depends on the pointer size.
    if (native.Type == D3D12_TEXTURE_COPY_TYPE_SUBRESOURCE_INDEX) native.SubresourceIndex = input.index;
    else native.PlacedFootprint = {input.offset, {DXGI_FORMAT(input.format), input.width, input.height, input.depth, input.pitch}};
    return native;
}

/** Runs queue, fence, resource and command recording methods on their owning native objects. */
HRESULT commands(odx_graphics_call& call) {
    const auto* a = call.args;
    auto* list = ptr<ID3D12GraphicsCommandList>(call.object);
    auto* queue = ptr<ID3D12CommandQueue>(call.object);
    auto* fence = ptr<ID3D12Fence>(call.object);
    auto* heap = ptr<ID3D12DescriptorHeap>(call.object);
    auto* resource = ptr<ID3D12Resource>(call.object);
    switch (call.operation) {
        case ODX_D3D12_EXECUTE: {
            const auto lists = objects<ID3D12CommandList>(a[0], a[1]);
            queue->ExecuteCommandLists(a[0], lists.data());
            break;
        }
        case ODX_D3D12_SIGNAL: return queue->Signal(ptr<ID3D12Fence>(a[0]), a[1]);
        case ODX_D3D12_FENCE_VALUE: call.output = fence->GetCompletedValue(); break;
        case ODX_D3D12_FENCE_WAIT: return fence->SetEventOnCompletion(a[0], ptr<void>(a[1]));
        case ODX_D3D12_ALLOCATOR_RESET: return ptr<ID3D12CommandAllocator>(call.object)->Reset();
        case ODX_D3D12_CPU_HEAP: call.output = heap->GetCPUDescriptorHandleForHeapStart().ptr; break;
        case ODX_D3D12_GPU_HEAP: call.output = heap->GetGPUDescriptorHandleForHeapStart().ptr; break;
        case ODX_D3D12_MAP: {
            void* memory = nullptr;
            const D3D12_RANGE range{a[2], a[3]};
            const auto status = resource->Map(a[0], a[1] ? &range : nullptr, &memory);
            return output(call, status, memory);
        }
        case ODX_D3D12_UNMAP: {
            const D3D12_RANGE range{a[2], a[3]};
            resource->Unmap(a[0], a[1] ? &range : nullptr);
            break;
        }
        case ODX_D3D12_GPU_ADDRESS: call.output = resource->GetGPUVirtualAddress(); break;
        case ODX_D3D12_CLOSE: return list->Close();
        case ODX_D3D12_RESET: return list->Reset(ptr<ID3D12CommandAllocator>(a[0]), ptr<ID3D12PipelineState>(a[1]));
        case ODX_D3D12_BARRIERS: {
            const auto* wire = ptr<const odx_graphics_transition>(a[1]);
            std::vector<D3D12_RESOURCE_BARRIER> barriers(a[0]);
            // Replace each PE object identity by its native resource.
            for (size_t index = 0; index < barriers.size(); ++index) {
                const auto& b = wire[index];
                barriers[index] = {D3D12_RESOURCE_BARRIER_TYPE(b.type), D3D12_RESOURCE_BARRIER_FLAGS(b.flags),
                    {ptr<ID3D12Resource>(b.resource), b.subresource, D3D12_RESOURCE_STATES(b.before), D3D12_RESOURCE_STATES(b.after)}};
            }
            list->ResourceBarrier(a[0], barriers.data());
            break;
        }
        case ODX_D3D12_COPY_TEXTURE: {
            const auto destination = location(*ptr<const odx_graphics_copy_location>(a[0]));
            const auto source = location(*ptr<const odx_graphics_copy_location>(a[4]));
            list->CopyTextureRegion(&destination, a[1], a[2], a[3], &source, ptr<const D3D12_BOX>(a[5]));
            break;
        }
        case ODX_D3D12_TARGETS: {
            const D3D12_CPU_DESCRIPTOR_HANDLE color{a[1]}, depth{a[4]};
            list->OMSetRenderTargets(a[0], a[2] ? &color : nullptr, a[3], a[5] ? &depth : nullptr);
            break;
        }
        case ODX_D3D12_CLEAR_COLOR: list->ClearRenderTargetView({a[0]}, ptr<const float>(a[1]), a[2], ptr<const RECT>(a[3])); break;
        case ODX_D3D12_CLEAR_DEPTH:
            list->ClearDepthStencilView({a[0]}, D3D12_CLEAR_FLAGS(a[1]), floatBits(a[2]), a[3], a[4], ptr<const RECT>(a[5]));
            break;
        case ODX_D3D12_VIEWPORTS: list->RSSetViewports(a[0], ptr<const D3D12_VIEWPORT>(a[1])); break;
        case ODX_D3D12_SCISSORS: {
            const auto* bounds = ptr<const int32_t>(a[1]);
            // The native path accepts a single viewport/scissor pair.
            RECT rect{};
            if (a[0] == 1 && bounds) rect = {bounds[0], bounds[1], bounds[2], bounds[3]};
            list->RSSetScissorRects(a[0], a[0] == 1 && bounds ? &rect : nullptr);
            break;
        }
        case ODX_D3D12_HEAPS: {
            const auto heaps = objects<ID3D12DescriptorHeap>(a[0], a[1]);
            list->SetDescriptorHeaps(a[0], heaps.data());
            break;
        }
        case ODX_D3D12_BIND_ROOT: list->SetGraphicsRootSignature(ptr<ID3D12RootSignature>(a[0])); break;
        case ODX_D3D12_CONSTANTS: list->SetGraphicsRoot32BitConstants(a[0], a[1], ptr<const void>(a[2]), a[3]); break;
        case ODX_D3D12_TABLE: list->SetGraphicsRootDescriptorTable(a[0], {a[1]}); break;
        case ODX_D3D12_TOPOLOGY: list->IASetPrimitiveTopology(D3D_PRIMITIVE_TOPOLOGY(a[0])); break;
        case ODX_D3D12_VERTICES: list->IASetVertexBuffers(a[0], a[1], ptr<const D3D12_VERTEX_BUFFER_VIEW>(a[2])); break;
        case ODX_D3D12_DRAW: list->DrawInstanced(a[0], a[1], a[2], a[3]); break;
        default: return E_NOTIMPL;
    }
    return S_OK;
}

}

/** Keeps all native COM calls and exceptions on the Unix side of the wire protocol. */
int32_t wineGraphics(void* arguments) {
    auto& call = *static_cast<odx_graphics_call*>(arguments);
    try {
        if (call.operation <= ODX_GFX_QUERY) call.result = references(call);
        else if (call.operation <= ODX_DXGI_INDEX) call.result = dxgi(call);
        else if (call.operation <= ODX_D3D12_REMOVED) call.result = deviceCalls(call);
        else call.result = commands(call);
    } catch (const std::bad_alloc&) {
        call.result = E_OUTOFMEMORY;
    } catch (...) {
        call.result = E_FAIL;
    }
    return 0;
}

#endif
