#define CINTERFACE
#define COBJMACROS
#include <d3d12.h>
#include <dxgi1_5.h>
#include <string.h>
#include <stddef.h>

#include "protocol.h"
#include "gdi_pe.h"

#if defined(OPENDX_WINE) && defined(OPENDX_WINE_SHADER)

__declspec(dllimport) LONG __cdecl OpenDXUnixCall(unsigned int code, void *arguments);

enum object_kind {
    FACTORY = 1, ADAPTER, CHAIN, DEVICE, QUEUE, FENCE, ALLOCATOR, HEAP, LIST, RESOURCE, PIPELINE, ROOT
};

struct object {
    void *vtable;
    LONG refs;
    uint64_t native;
    enum object_kind kind;
    IUnknown *parent;
    HWND window;
    UINT width, height;
    BOOL direct;
    void *frame;
    IUnknown *buffers[2];
};

static IDXGIFactory5Vtbl factory_vtable;
static IDXGIAdapter1Vtbl adapter_vtable;
static IDXGISwapChain3Vtbl chain_vtable;
static ID3D12DeviceVtbl device_vtable;
static ID3D12CommandQueueVtbl queue_vtable;
static ID3D12FenceVtbl fence_vtable;
static ID3D12CommandAllocatorVtbl allocator_vtable;
static ID3D12DescriptorHeapVtbl heap_vtable;
static ID3D12GraphicsCommandListVtbl list_vtable;
static ID3D12ResourceVtbl resource_vtable;
static ID3D12PipelineStateVtbl pipeline_vtable;
static ID3D12RootSignatureVtbl root_vtable;

static void *const tables[] = {NULL, &factory_vtable, &adapter_vtable, &chain_vtable, &device_vtable,
    &queue_vtable, &fence_vtable, &allocator_vtable, &heap_vtable, &list_vtable, &resource_vtable,
    &pipeline_vtable, &root_vtable};

static const GUID local_token_iid = {0x94449881, 0x8b53, 0x4afd, {0x85, 0x79, 0x21, 0x31, 0x9a, 0xae, 0x47, 5}};

#define ADDRESS(value) ((uintptr_t)(value))
#define NATIVE(self) (((struct object *)(self))->native)
#define UNWRAP(value, kind) token((IUnknown *)(value), kind)
#define REQUEST(self, opcode, ...) \
    (struct odx_graphics_call){.object = NATIVE(self), .operation = opcode, .args = {__VA_ARGS__}}

/** Calls Unix without losing the HRESULT supplied by the implementation. */
static HRESULT invoke(struct odx_graphics_call *call)
{
    const LONG error = OpenDXUnixCall(ODX_WINE_GRAPHICS, call);
    return error ? error : call->result;
}

/** Releases the single native reference held by a PE wrapper. */
static void native_release(uint64_t value, enum object_kind kind)
{
    struct odx_graphics_call call = {.object = value, .operation = ODX_GFX_RELEASE, .args = {kind}};
    invoke(&call);
}

/** Wraps an owned native interface or rolls back the reference if allocation fails. */
static HRESULT wrap(HRESULT status, uint64_t value, enum object_kind kind, void **output)
{
    // Failed calls and format-only probes transfer no interface.
    if (!output) return status;
    *output = NULL;
    // A successful native probe is allowed to produce no object.
    if (FAILED(status) || !value) return status;
    struct object *object = HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, sizeof(*object));
    // The native reference is already owned by this call.
    if (!object) {
        native_release(value, kind);
        return E_OUTOFMEMORY;
    }
    object->vtable = tables[kind];
    object->refs = 1;
    object->native = value;
    object->kind = kind;
    *output = object;
    return status;
}

/** Wraps the response after the call has populated its returned interface. */
static HRESULT create(struct odx_graphics_call *call, enum object_kind kind, void **result)
{
    // Device creation methods require an output pointer.
    if (!result) return E_POINTER;
    const HRESULT status = invoke(call);
    return wrap(status, call->output, kind, result);
}

/** Tests supported interface IDs without replacing the object's PE identity. */
static HRESULT query(struct object *object, REFIID iid, void **output)
{
    // A failed query clears the destination.
    if (!output) return E_POINTER;
    *output = NULL;
    // Handle the internal bridge IID locally.
    if (!iid) return E_NOINTERFACE;
    HRESULT result = S_OK;
    // All public identities still go through the native QueryInterface policy.
    if (memcmp(iid, &local_token_iid, sizeof(*iid))) {
        struct odx_graphics_call call = REQUEST(object, ODX_GFX_QUERY, object->kind, ADDRESS(iid));
        result = invoke(&call);
    }
    // Only a supported identity retains the object.
    if (SUCCEEDED(result)) {
        InterlockedIncrement(&object->refs);
        *output = object;
    }
    return result;
}

/** Gets an OpenDX token without treating a foreign COM vtable as an OpenDX wrapper. */
static uint64_t token(IUnknown *object, enum object_kind kind)
{
    struct object *native = NULL;
    // Callers use null as the sentinel for a missing optional interface.
    if (!object || FAILED(IUnknown_QueryInterface(object, &local_token_iid, (void **)&native))) return 0;
    const uint64_t value = native->kind == kind ? native->native : 0;
    IUnknown_Release((IUnknown *)native);
    return value;
}

/** Destroys wrapper storage after releasing all retained interface and framebuffer references. */
static ULONG release(struct object *object)
{
    const ULONG count = InterlockedDecrement(&object->refs);
    // Cache entries and native token belong only to the wrapper's final release.
    if (count) return count;
    // Release cached backbuffer wrappers before tearing down their native swap chain.
    for (unsigned index = 0; index < 2; ++index) {
        // Only buffers previously retrieved by the application have wrappers.
        if (object->buffers[index]) IUnknown_Release(object->buffers[index]);
    }
    native_release(object->native, object->kind);
    // The optional parent retains the original Windows object identity.
    if (object->parent) IUnknown_Release(object->parent);
    // Only the swap chain owns GDI storage.
    if (object->frame) HeapFree(GetProcessHeap(), 0, object->frame);
    HeapFree(GetProcessHeap(), 0, object);
    return 0;
}

/** Generates the identical three-method COM prefix while keeping each vtable's declared types. */
#define COM_PREFIX(type, name) \
    static HRESULT WINAPI name##_QueryInterface(type *self, REFIID iid, void **out) { \
        return query((struct object *)self, iid, out); \
    } \
    static ULONG WINAPI name##_AddRef(type *self) { \
        return InterlockedIncrement(&((struct object *)self)->refs); \
    } \
    static ULONG WINAPI name##_Release(type *self) { return release((struct object *)self); }

COM_PREFIX(IDXGIFactory5, factory)
COM_PREFIX(IDXGIAdapter1, adapter)
COM_PREFIX(IDXGISwapChain3, chain)
COM_PREFIX(ID3D12Device, device)
COM_PREFIX(ID3D12CommandQueue, queue)
COM_PREFIX(ID3D12Fence, fence)
COM_PREFIX(ID3D12CommandAllocator, allocator)
COM_PREFIX(ID3D12DescriptorHeap, heap)
COM_PREFIX(ID3D12GraphicsCommandList, list)
COM_PREFIX(ID3D12Resource, resource)
COM_PREFIX(ID3D12PipelineState, pipeline)
COM_PREFIX(ID3D12RootSignature, root)

/** Generates an HRESULT proxy for operations with no returned interface. */
#define DEFINE_HRESULT(group, name, opcode, signature, ...) \
    static HRESULT WINAPI group##_##name signature { \
        struct odx_graphics_call call = REQUEST(self, opcode, __VA_ARGS__); \
        return invoke(&call); \
    }

/** Generates a proxy for command-recording operations with no direct return value. */
#define DEFINE_VOID(group, name, opcode, signature, ...) \
    static void WINAPI group##_##name signature { \
        struct odx_graphics_call call = REQUEST(self, opcode, __VA_ARGS__); \
        invoke(&call); \
    }

/** Generates a proxy returning a new owned PE wrapper on success. */
#define DEFINE_CREATE(group, name, opcode, kind, signature, ...) \
    static HRESULT WINAPI group##_##name signature { \
        struct odx_graphics_call call = REQUEST(self, opcode, __VA_ARGS__); \
        return create(&call, kind, out); \
    }

/** Returns an adapter snapshot from the same DRM enumeration used by the native API. */
static HRESULT WINAPI factory_EnumAdapters1(IDXGIFactory5 *self, UINT ordinal, IDXGIAdapter1 **output)
{
    struct odx_graphics_call call = REQUEST(self, ODX_DXGI_ENUM, ordinal);
    const HRESULT value = create(&call, ADAPTER, (void **)output);
    // Parent queries refer to the existing PE factory.
    if (SUCCEEDED(value)) {
        ((struct object *)*output)->parent = (IUnknown *)self;
        factory_AddRef(self);
    }
    return value;
}

/** Returns a base view of the enumerated adapter. */
static HRESULT WINAPI factory_EnumAdapters(IDXGIFactory5 *self, UINT ordinal, IDXGIAdapter **output)
{
    return factory_EnumAdapters1(self, ordinal, (IDXGIAdapter1 **)output);
}

/** Returns the original factory that owns this adapter. */
static HRESULT WINAPI adapter_GetParent(IDXGIAdapter1 *self, REFIID iid, void **output)
{
    return IUnknown_QueryInterface(((struct object *)self)->parent, iid, output);
}

/** Converts a wire description into the Windows SDK's pointer-width-dependent structure. */
static HRESULT WINAPI adapter_GetDesc1(IDXGIAdapter1 *self, DXGI_ADAPTER_DESC1 *output)
{
    // GetDesc1 has one required output.
    if (!output) return E_POINTER;
    struct odx_graphics_adapter fields;
    struct odx_graphics_call call = REQUEST(self, ODX_DXGI_DESC, ADDRESS(&fields));
    const HRESULT status = invoke(&call);
    // Copy only an initialized description.
    if (FAILED(status)) return status;
    memcpy(output->Description, fields.description, sizeof(output->Description));
    output->VendorId = fields.vendor;
    output->DeviceId = fields.device;
    output->SubSysId = fields.subsystem;
    output->Revision = fields.revision;
    output->DedicatedVideoMemory = (SIZE_T)fields.dedicated_video;
    output->DedicatedSystemMemory = (SIZE_T)fields.dedicated_system;
    output->SharedSystemMemory = (SIZE_T)fields.shared_system;
    output->AdapterLuid.LowPart = fields.luid_low;
    output->AdapterLuid.HighPart = fields.luid_high;
    output->Flags = fields.flags;
    return status;
}

/** Returns the base DXGI adapter description, without flags. */
static HRESULT WINAPI adapter_GetDesc(IDXGIAdapter1 *self, DXGI_ADAPTER_DESC *output)
{
    // GetDesc has one required output.
    if (!output) return E_POINTER;
    DXGI_ADAPTER_DESC1 description;
    const HRESULT value = adapter_GetDesc1(self, &description);
    // The base structure omits flags and can have a different trailing pad.
    if (SUCCEEDED(value)) memcpy(output, &description, offsetof(DXGI_ADAPTER_DESC1, Flags));
    return value;
}

/** Tests whether the factory's DRM snapshot still describes the current adapters. */
static BOOL WINAPI factory_IsCurrent(IDXGIFactory5 *self)
{
    struct odx_graphics_call call = REQUEST(self, ODX_DXGI_CURRENT, 0);
    return SUCCEEDED(invoke(&call)) && call.output;
}

/** Retains window association locally so foreign HWNDs never reach GTK. */
static HRESULT WINAPI factory_MakeWindowAssociation(IDXGIFactory5 *self, HWND window, UINT flags)
{
    // Mirror the native factory's windowed flag policy.
    if (flags & ~DXGI_MWA_NO_ALT_ENTER) return DXGI_ERROR_INVALID_CALL;
    ((struct object *)self)->window = window;
    return S_OK;
}

/** Reports the window associated with this factory. */
static HRESULT WINAPI factory_GetWindowAssociation(IDXGIFactory5 *self, HWND *window)
{
    // The caller owns the output slot.
    if (!window) return E_POINTER;
    *window = ((struct object *)self)->window;
    return S_OK;
}

DEFINE_HRESULT(factory, CheckFeatureSupport, ODX_DXGI_FEATURE,
    (IDXGIFactory5 *self, DXGI_FEATURE feature, void *data, UINT size), feature, ADDRESS(data), size)

/** Creates the native DXGI swap chain without assigning Wine's HWND to an OpenDX GTK object. */
static HRESULT WINAPI factory_CreateSwapChainForHwnd(IDXGIFactory5 *self, IUnknown *queue, HWND window,
    const DXGI_SWAP_CHAIN_DESC1 *description, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC *fullscreen,
    IDXGIOutput *restriction, IDXGISwapChain1 **output)
{
    // A failed swap chain creation must leave a null result.
    if (!output) return E_POINTER;
    *output = NULL;
    RECT area;
    // Fullscreen and monitor restrictions remain outside the existing native subset.
    if (!description || fullscreen || restriction || !GetClientRect(window, &area)) return DXGI_ERROR_INVALID_CALL;
    const uint64_t handle = token(queue, QUEUE);
    // Only a D3D12 queue from this bridge can access the DRM swap chain.
    if (!handle) return DXGI_ERROR_INVALID_CALL;
    DXGI_SWAP_CHAIN_DESC1 settings = *description;
    // Windows lets the application derive zero dimensions from the current client rect.
    if (!settings.Width) settings.Width = area.right;
    if (!settings.Height) settings.Height = area.bottom;
    void *pixels = odx_allocate_frame(settings.Width, settings.Height);
    // No native object has been allocated yet.
    if (!pixels) return E_OUTOFMEMORY;
    const struct odx_wine_x11_window x11 = odx_x11_window(window, settings.Width, settings.Height);
    struct odx_graphics_call call = REQUEST(self, ODX_DXGI_CHAIN, handle, ADDRESS(&settings), ADDRESS(&x11));
    const HRESULT status = create(&call, CHAIN, (void **)output);
    // The DIB remains active for the duration of the corresponding attachments.
    if (SUCCEEDED(status)) {
        struct object *chain = (struct object *)*output;
        chain->width = settings.Width;
        chain->height = settings.Height;
        chain->window = window;
        chain->frame = pixels;
        chain->direct = call.direct;
    } else {
        HeapFree(GetProcessHeap(), 0, pixels);
    }
    return status;
}

/** Publishes a completed DXGI frame to the Wine window using GDI. */
static HRESULT WINAPI chain_Present(IDXGISwapChain3 *self, UINT interval, UINT flags)
{
    struct object *object = (struct object *)self;
    RECT client;
    // Never blit into a handle that Wine no longer recognizes.
    if (!object->direct && !GetClientRect(object->window, &client)) return DXGI_ERROR_INVALID_CALL;
    struct odx_graphics_call call = REQUEST(self, ODX_DXGI_PRESENT, interval, flags, ADDRESS(object->frame),
        object->width, object->height);
    const HRESULT status = invoke(&call);
    // Do not publish pixels when the DRM submission failed.
    if (FAILED(status) || object->direct) return status;
    return odx_blit_frame(object->window, &client, object->width, object->height, object->frame)
        ? status : DXGI_ERROR_DEVICE_REMOVED;
}

/** Drops wrapper caches before replacing buffers and retains the old frame on native failure. */
static HRESULT WINAPI chain_ResizeBuffers(IDXGISwapChain3 *self, UINT count, UINT width, UINT height,
                                          DXGI_FORMAT format, UINT flags)
{
    struct object *object = (struct object *)self;
    RECT area;
    // Resize can derive dimensions from the attached window.
    if (!GetClientRect(object->window, &area)) return DXGI_ERROR_INVALID_CALL;
    if (!width) width = area.right;
    if (!height) height = area.bottom;
    // The wrapper keeps one reference in addition to the app's references.
    for (unsigned index = 0; index < 2; ++index) {
        // A caller-held buffer prevents resizing.
        if (object->buffers[index] && ((struct object *)object->buffers[index])->refs > 1) return DXGI_ERROR_INVALID_CALL;
    }
    void *replacement = odx_allocate_frame(width, height);
    // Allocate all PE storage before modifying the Unix chain.
    if (!replacement) return E_OUTOFMEMORY;
    for (unsigned index = 0; index < 2; ++index) {
        // Clear the cache so Unix sees only the swapchain's own reference.
        if (object->buffers[index]) IUnknown_Release(object->buffers[index]);
        object->buffers[index] = NULL;
    }
    const struct odx_wine_x11_window x11 = odx_x11_window(object->window, width, height);
    struct odx_graphics_call call = REQUEST(self, ODX_DXGI_RESIZE, count, width, height, format, flags, ADDRESS(&x11));
    const HRESULT status = invoke(&call);
    // Failed native resizing keeps the original window frame.
    if (SUCCEEDED(status)) {
        HeapFree(GetProcessHeap(), 0, object->frame);
        object->frame = replacement;
        object->direct = call.direct;
        object->width = width;
        object->height = height;
    } else {
        HeapFree(GetProcessHeap(), 0, replacement);
    }
    return status;
}

/** Returns the same PE COM identity each time a swapchain buffer is queried. */
static HRESULT WINAPI chain_GetBuffer(IDXGISwapChain3 *self, UINT index, REFIID iid, void **output)
{
    // Reject invalid destinations or buffer slots.
    if (!output) return E_POINTER;
    *output = NULL;
    if (index >= 2) return DXGI_ERROR_INVALID_CALL;
    struct object *object = (struct object *)self;
    // Cache the canonical ID3D12Resource identity in the slot.
    if (!object->buffers[index]) {
        static const GUID resource_iid = {0x696442be, 0xa72e, 0x4059, {0xbc, 0x79, 0x5b, 0x5c, 0x98, 4, 0x0f, 0xad}};
        struct odx_graphics_call call = REQUEST(self, ODX_DXGI_BUFFER, index, ADDRESS(&resource_iid));
        const HRESULT status = create(&call, RESOURCE, (void **)&object->buffers[index]);
        // Leave the slot empty if the native chain no longer has a buffer.
        if (FAILED(status)) return status;
    }
    return IUnknown_QueryInterface(object->buffers[index], iid, output);
}

/** Returns the logical backbuffer selected for the next frame. */
static UINT WINAPI chain_GetCurrentBackBufferIndex(IDXGISwapChain3 *self)
{
    struct odx_graphics_call call = REQUEST(self, ODX_DXGI_INDEX, 0);
    return SUCCEEDED(invoke(&call)) ? (UINT)call.output : 0;
}

/** Creates a PE DXGI factory for the windowed OpenDX implementation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void **output)
{
    struct odx_graphics_call call = {.operation = ODX_DXGI_FACTORY, .args = {ADDRESS(iid)}};
    return create(&call, FACTORY, output);
}

/** Creates the OpenDX D3D12 device for a caller-selected DRM adapter. */
HRESULT WINAPI D3D12CreateDevice(IUnknown *adapter, D3D_FEATURE_LEVEL level, REFIID iid, void **output)
{
    // Reject a foreign adapter without silently moving rendering to another GPU.
    if (output) *output = NULL;
    const uint64_t handle = token(adapter, ADAPTER);
    if (adapter && !handle) return E_INVALIDARG;
    struct odx_graphics_call call = {.operation = ODX_D3D12_DEVICE,
        .args = {handle, level, ADDRESS(iid), output != NULL}};
    const HRESULT status = invoke(&call);
    return wrap(status, call.output, DEVICE, output);
}

_Static_assert(sizeof(D3D12_RESOURCE_DESC) == 56, "wire resource description");
_Static_assert(sizeof(D3D12_PLACED_SUBRESOURCE_FOOTPRINT) == 32, "wire upload footprint");
_Static_assert(sizeof(D3D12_VERTEX_BUFFER_VIEW) == 16, "wire vertex view");
_Static_assert(sizeof(DXGI_SWAP_CHAIN_DESC1) == 48, "wire swapchain description");

DEFINE_CREATE(device, CreateCommandQueue, ODX_D3D12_QUEUE, QUEUE,
    (ID3D12Device *self, const D3D12_COMMAND_QUEUE_DESC *d, REFIID iid, void **out), ADDRESS(d), ADDRESS(iid))
DEFINE_CREATE(device, CreateFence, ODX_D3D12_FENCE, FENCE,
    (ID3D12Device *self, UINT64 value, D3D12_FENCE_FLAGS flags, REFIID iid, void **out), value, flags, ADDRESS(iid))
DEFINE_CREATE(device, CreateCommandAllocator, ODX_D3D12_ALLOCATOR, ALLOCATOR,
    (ID3D12Device *self, D3D12_COMMAND_LIST_TYPE type, REFIID iid, void **out), type, ADDRESS(iid))
DEFINE_CREATE(device, CreateCommandList, ODX_D3D12_LIST, LIST,
    (ID3D12Device *self, UINT mask, D3D12_COMMAND_LIST_TYPE type, ID3D12CommandAllocator *allocator,
     ID3D12PipelineState *pipeline, REFIID iid, void **out), mask, type, UNWRAP(allocator, ALLOCATOR),
     UNWRAP(pipeline, PIPELINE), ADDRESS(iid))
DEFINE_CREATE(device, CreateDescriptorHeap, ODX_D3D12_HEAP, HEAP,
    (ID3D12Device *self, const D3D12_DESCRIPTOR_HEAP_DESC *d, REFIID iid, void **out), ADDRESS(d), ADDRESS(iid))
DEFINE_CREATE(device, CreateRootSignature, ODX_D3D12_ROOT, ROOT,
    (ID3D12Device *self, UINT mask, const void *bytes, SIZE_T size, REFIID iid, void **out),
    mask, ADDRESS(bytes), size, ADDRESS(iid))
DEFINE_CREATE(device, CreateCommittedResource, ODX_D3D12_RESOURCE, RESOURCE,
    (ID3D12Device *self, const D3D12_HEAP_PROPERTIES *heap, D3D12_HEAP_FLAGS flags, const D3D12_RESOURCE_DESC *d,
     D3D12_RESOURCE_STATES state, const D3D12_CLEAR_VALUE *clear, REFIID iid, void **out),
    ADDRESS(heap), flags, ADDRESS(d), state, ADDRESS(clear), ADDRESS(iid))

/** Re-encodes pointer-bearing pipeline state and preserves shader bytecode across WoW64. */
static HRESULT WINAPI device_CreateGraphicsPipelineState(ID3D12Device *self, const D3D12_GRAPHICS_PIPELINE_STATE_DESC *d,
                                                           REFIID iid, void **output)
{
    // Fail with an empty output when the request uses stages outside the native implementation.
    if (!output) return E_POINTER;
    *output = NULL;
    if (!d || (d->InputLayout.NumElements && !d->InputLayout.pInputElementDescs) ||
        d->DS.BytecodeLength || d->HS.BytecodeLength || d->GS.BytecodeLength ||
        d->StreamOutput.NumEntries || d->StreamOutput.NumStrides || d->CachedPSO.CachedBlobSizeInBytes) return E_INVALIDARG;
    const UINT count = d->InputLayout.NumElements;
    // The supported input layouts have a small bounded attribute count.
    if (count > 32) return E_INVALIDARG;
    struct odx_graphics_input_element layout[32];
    for (UINT index = 0; index < count; ++index) {
        const D3D12_INPUT_ELEMENT_DESC *e = &d->InputLayout.pInputElementDescs[index];
        layout[index] = (struct odx_graphics_input_element){ADDRESS(e->SemanticName), e->SemanticIndex, e->Format,
            e->InputSlot, e->AlignedByteOffset, e->InputSlotClass, e->InstanceDataStepRate};
    }
    struct odx_graphics_pipeline p;
    p.root = UNWRAP(d->pRootSignature, ROOT);
    p.vs = ADDRESS(d->VS.pShaderBytecode);
    p.vs_size = d->VS.BytecodeLength;
    p.ps = ADDRESS(d->PS.pShaderBytecode);
    p.ps_size = d->PS.BytecodeLength;
    p.elements = ADDRESS(layout);
    p.count = count;
    p.sample_mask = d->SampleMask;
    p.topology = d->PrimitiveTopologyType;
    p.target_count = d->NumRenderTargets;
    p.dsv = d->DSVFormat;
    p.sample_count = d->SampleDesc.Count;
    p.sample_quality = d->SampleDesc.Quality;
    _Static_assert(sizeof(p.blend) == sizeof(d->BlendState), "wire blend layout");
    _Static_assert(sizeof(p.raster) == sizeof(d->RasterizerState), "wire raster layout");
    _Static_assert(sizeof(p.depth) == sizeof(d->DepthStencilState), "wire depth layout");
    memcpy(p.rtv, d->RTVFormats, sizeof(p.rtv));
    memcpy(p.blend, &d->BlendState, sizeof(p.blend));
    memcpy(p.raster, &d->RasterizerState, sizeof(p.raster));
    memcpy(p.depth, &d->DepthStencilState, sizeof(p.depth));
    struct odx_graphics_call call = REQUEST(self, ODX_D3D12_PIPELINE, ADDRESS(&p), ADDRESS(iid));
    return create(&call, PIPELINE, output);
}

/** Returns the stride for one logical native descriptor slot. */
static UINT WINAPI device_GetDescriptorHandleIncrementSize(ID3D12Device *self, D3D12_DESCRIPTOR_HEAP_TYPE type)
{
    struct odx_graphics_call call = REQUEST(self, ODX_D3D12_INCREMENT, type);
    return SUCCEEDED(invoke(&call)) ? (UINT)call.output : 0;
}

DEFINE_VOID(device, GetCopyableFootprints, ODX_D3D12_FOOTPRINTS,
    (ID3D12Device *self, const D3D12_RESOURCE_DESC *d, UINT first, UINT count, UINT64 offset,
     D3D12_PLACED_SUBRESOURCE_FOOTPRINT *layout, UINT *rows, UINT64 *row_size, UINT64 *total),
    ADDRESS(d), first, count, offset, ADDRESS(layout), ADDRESS(rows), ADDRESS(row_size), ADDRESS(total))
DEFINE_VOID(device, CreateRenderTargetView, ODX_D3D12_RTV,
    (ID3D12Device *self, ID3D12Resource *r, const D3D12_RENDER_TARGET_VIEW_DESC *d, D3D12_CPU_DESCRIPTOR_HANDLE dest),
    UNWRAP(r, RESOURCE), ADDRESS(d), dest.ptr)
DEFINE_VOID(device, CreateDepthStencilView, ODX_D3D12_DSV,
    (ID3D12Device *self, ID3D12Resource *r, const D3D12_DEPTH_STENCIL_VIEW_DESC *d, D3D12_CPU_DESCRIPTOR_HANDLE dest),
    UNWRAP(r, RESOURCE), ADDRESS(d), dest.ptr)

/** Maps the texture member into a standalone record without copying the larger Windows union. */
static void WINAPI device_CreateShaderResourceView(ID3D12Device *self, ID3D12Resource *r,
                                                   const D3D12_SHADER_RESOURCE_VIEW_DESC *d,
                                                   D3D12_CPU_DESCRIPTOR_HANDLE dest)
{
    struct {
        UINT format, dimension, component_mapping, mip, levels, plane;
        FLOAT clamp;
    } desc = {0};
    // The existing OpenDX path accepts a single Texture2D SRV.
    if (d) {
        desc.format = d->Format;
        desc.dimension = d->ViewDimension;
        desc.component_mapping = d->Shader4ComponentMapping;
        desc.mip = d->Texture2D.MostDetailedMip;
        desc.levels = d->Texture2D.MipLevels;
        desc.plane = d->Texture2D.PlaneSlice;
        desc.clamp = d->Texture2D.ResourceMinLODClamp;
    }
    struct odx_graphics_call call = REQUEST(self, ODX_D3D12_SRV, UNWRAP(r, RESOURCE),
        d ? ADDRESS(&desc) : 0, dest.ptr);
    invoke(&call);
}

DEFINE_HRESULT(device, GetDeviceRemovedReason, ODX_D3D12_REMOVED, (ID3D12Device *self), 0)
DEFINE_HRESULT(queue, Signal, ODX_D3D12_SIGNAL,
    (ID3D12CommandQueue *self, ID3D12Fence *fence, UINT64 value), UNWRAP(fence, FENCE), value)
DEFINE_HRESULT(fence, SetEventOnCompletion, ODX_D3D12_FENCE_WAIT,
    (ID3D12Fence *self, UINT64 value, HANDLE event), value, ADDRESS(event))
DEFINE_HRESULT(allocator, Reset, ODX_D3D12_ALLOCATOR_RESET, (ID3D12CommandAllocator *self), 0)
DEFINE_VOID(resource, Unmap, ODX_D3D12_UNMAP, (ID3D12Resource *self, UINT subresource, const D3D12_RANGE *range),
    subresource, range != NULL, range ? range->Begin : 0, range ? range->End : 0)

/** Converts the application's COM list or heap array into uniformly sized native tokens. */
static void forward_array(struct object *object, UINT operation, UINT count, IUnknown *const *input,
                          enum object_kind kind)
{
    // Avoid allocation or dereference for an empty or unrepresentable input array.
    if (!input || !count || count > UINT_MAX / sizeof(uint64_t)) return;
    uint64_t *handles = HeapAlloc(GetProcessHeap(), 0, count * sizeof(*handles));
    // Void commands have no allocation error result.
    if (!handles) return;
    for (UINT index = 0; index < count; ++index) handles[index] = token(input[index], kind);
    struct odx_graphics_call call = REQUEST(object, operation, count, ADDRESS(handles));
    invoke(&call);
    HeapFree(GetProcessHeap(), 0, handles);
}

/** Resolves each submitted command list before entering the DRM queue. */
static void WINAPI queue_ExecuteCommandLists(ID3D12CommandQueue *self, UINT count, ID3D12CommandList *const *lists)
{
    forward_array((struct object *)self, ODX_D3D12_EXECUTE, count, (IUnknown *const *)lists, LIST);
}

/** Returns the actual fence completion value from the native submission. */
static UINT64 WINAPI fence_GetCompletedValue(ID3D12Fence *self)
{
    struct odx_graphics_call call = REQUEST(self, ODX_D3D12_FENCE_VALUE, 0);
    return SUCCEEDED(invoke(&call)) ? call.output : UINT64_MAX;
}

/** Returns a CPU descriptor handle using the ABI's explicit aggregate return storage. */
static D3D12_CPU_DESCRIPTOR_HANDLE *WINAPI heap_GetCPUDescriptorHandleForHeapStart(ID3D12DescriptorHeap *self,
                                                                                  D3D12_CPU_DESCRIPTOR_HANDLE *output)
{
    struct odx_graphics_call call = REQUEST(self, ODX_D3D12_CPU_HEAP, 0);
    output->ptr = SUCCEEDED(invoke(&call)) ? (SIZE_T)call.output : 0;
    return output;
}

/** Keeps GPU descriptor handles 64-bit on both PE architectures. */
static D3D12_GPU_DESCRIPTOR_HANDLE *WINAPI heap_GetGPUDescriptorHandleForHeapStart(ID3D12DescriptorHeap *self,
                                                                                  D3D12_GPU_DESCRIPTOR_HANDLE *output)
{
    struct odx_graphics_call call = REQUEST(self, ODX_D3D12_GPU_HEAP, 0);
    output->ptr = SUCCEEDED(invoke(&call)) ? call.output : 0;
    return output;
}

/** Maps upload storage at an address accessible to the application's PE architecture. */
static HRESULT WINAPI resource_Map(ID3D12Resource *self, UINT subresource, const D3D12_RANGE *range, void **output)
{
    // The native upload interface requires a destination for the mapped pointer.
    if (!output) return E_POINTER;
    *output = NULL;
    struct odx_graphics_call call = REQUEST(self, ODX_D3D12_MAP, subresource, range != NULL,
        range ? range->Begin : 0, range ? range->End : 0);
    const HRESULT status = invoke(&call);
    // An out-of-range address cannot be returned to a WoW64 caller.
    if (SUCCEEDED(status) && call.output > UINTPTR_MAX) return E_OUTOFMEMORY;
    if (SUCCEEDED(status)) *output = (void *)(uintptr_t)call.output;
    return status;
}

/** Returns the 64-bit logical GPU address used by the native upload implementation. */
static UINT64 WINAPI resource_GetGPUVirtualAddress(ID3D12Resource *self)
{
    struct odx_graphics_call call = REQUEST(self, ODX_D3D12_GPU_ADDRESS, 0);
    return SUCCEEDED(invoke(&call)) ? call.output : 0;
}

DEFINE_HRESULT(list, Close, ODX_D3D12_CLOSE, (ID3D12GraphicsCommandList *self), 0)
DEFINE_HRESULT(list, Reset, ODX_D3D12_RESET,
    (ID3D12GraphicsCommandList *self, ID3D12CommandAllocator *allocator, ID3D12PipelineState *pipeline),
    UNWRAP(allocator, ALLOCATOR), UNWRAP(pipeline, PIPELINE))

/** Removes architecture-dependent PE resource pointers from transition barriers. */
static void WINAPI list_ResourceBarrier(ID3D12GraphicsCommandList *self, UINT count, const D3D12_RESOURCE_BARRIER *input)
{
    // Unrepresentable arrays cannot be marshaled.
    if (!input || !count || count > UINT_MAX / sizeof(struct odx_graphics_transition)) return;
    struct odx_graphics_transition *wire = HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, count * sizeof(*wire));
    // This command has no directly returned allocation status.
    if (!wire) return;
    for (UINT index = 0; index < count; ++index) {
        wire[index].type = input[index].Type;
        wire[index].flags = input[index].Flags;
        // The native implementation rejects all barrier kinds other than transitions.
        if (input[index].Type == D3D12_RESOURCE_BARRIER_TYPE_TRANSITION) {
            wire[index].resource = UNWRAP(input[index].Transition.pResource, RESOURCE);
            wire[index].subresource = input[index].Transition.Subresource;
            wire[index].before = input[index].Transition.StateBefore;
            wire[index].after = input[index].Transition.StateAfter;
        }
    }
    struct odx_graphics_call call = REQUEST(self, ODX_D3D12_BARRIERS, count, ADDRESS(wire));
    invoke(&call);
    HeapFree(GetProcessHeap(), 0, wire);
}

/** Encodes a copy location with an opaque resource token and an architecture-independent footprint. */
static void encode_location(const D3D12_TEXTURE_COPY_LOCATION *location, struct odx_graphics_copy_location *output)
{
    output->resource = UNWRAP(location->pResource, RESOURCE);
    output->type = location->Type;
    // D3D12 exposes separate members for buffers and textures.
    if (location->Type == D3D12_TEXTURE_COPY_TYPE_SUBRESOURCE_INDEX) {
        output->index = location->SubresourceIndex;
    } else {
        output->offset = location->PlacedFootprint.Offset;
        const D3D12_SUBRESOURCE_FOOTPRINT *f = &location->PlacedFootprint.Footprint;
        output->format = f->Format;
        output->width = f->Width;
        output->height = f->Height;
        output->depth = f->Depth;
        output->pitch = f->RowPitch;
    }
}

/** Records a texture copy using native upload and destination resource tokens. */
static void WINAPI list_CopyTextureRegion(ID3D12GraphicsCommandList *self, const D3D12_TEXTURE_COPY_LOCATION *dst,
    UINT x, UINT y, UINT z, const D3D12_TEXTURE_COPY_LOCATION *src, const D3D12_BOX *box)
{
    // Both location descriptions are required.
    if (!src || !dst) return;
    struct odx_graphics_copy_location source, destination;
    encode_location(src, &source);
    encode_location(dst, &destination);
    struct odx_graphics_call call = REQUEST(self, ODX_D3D12_COPY_TEXTURE, ADDRESS(&destination), x, y, z,
        ADDRESS(&source), ADDRESS(box));
    invoke(&call);
}

/** Encodes a float without losing the bit pattern used by the Windows API. */
static uint32_t float_word(float value)
{
    uint32_t word;
    memcpy(&word, &value, sizeof(word));
    return word;
}

DEFINE_VOID(list, OMSetRenderTargets, ODX_D3D12_TARGETS,
    (ID3D12GraphicsCommandList *self, UINT count, const D3D12_CPU_DESCRIPTOR_HANDLE *color,
     WINBOOL contiguous, const D3D12_CPU_DESCRIPTOR_HANDLE *depth),
    count, color ? color->ptr : 0, color != NULL, contiguous, depth ? depth->ptr : 0, depth != NULL)
DEFINE_VOID(list, ClearRenderTargetView, ODX_D3D12_CLEAR_COLOR,
    (ID3D12GraphicsCommandList *self, D3D12_CPU_DESCRIPTOR_HANDLE dest, const FLOAT color[4], UINT count, const D3D12_RECT *rects),
    dest.ptr, ADDRESS(color), count, ADDRESS(rects))
DEFINE_VOID(list, ClearDepthStencilView, ODX_D3D12_CLEAR_DEPTH,
    (ID3D12GraphicsCommandList *self, D3D12_CPU_DESCRIPTOR_HANDLE dest, D3D12_CLEAR_FLAGS flags, FLOAT depth, UINT8 stencil,
     UINT count, const D3D12_RECT *rects), dest.ptr, flags, float_word(depth), stencil, count, ADDRESS(rects))
DEFINE_VOID(list, RSSetViewports, ODX_D3D12_VIEWPORTS,
    (ID3D12GraphicsCommandList *self, UINT count, const D3D12_VIEWPORT *views), count, ADDRESS(views))
DEFINE_VOID(list, RSSetScissorRects, ODX_D3D12_SCISSORS,
    (ID3D12GraphicsCommandList *self, UINT count, const D3D12_RECT *rects), count, ADDRESS(rects))
DEFINE_VOID(list, SetGraphicsRootSignature, ODX_D3D12_BIND_ROOT,
    (ID3D12GraphicsCommandList *self, ID3D12RootSignature *root), UNWRAP(root, ROOT))
DEFINE_VOID(list, SetGraphicsRoot32BitConstants, ODX_D3D12_CONSTANTS,
    (ID3D12GraphicsCommandList *self, UINT index, UINT count, const void *bytes, UINT offset),
    index, count, ADDRESS(bytes), offset)
DEFINE_VOID(list, SetGraphicsRootDescriptorTable, ODX_D3D12_TABLE,
    (ID3D12GraphicsCommandList *self, UINT index, D3D12_GPU_DESCRIPTOR_HANDLE table), index, table.ptr)
DEFINE_VOID(list, IASetPrimitiveTopology, ODX_D3D12_TOPOLOGY,
    (ID3D12GraphicsCommandList *self, D3D12_PRIMITIVE_TOPOLOGY type), type)
DEFINE_VOID(list, IASetVertexBuffers, ODX_D3D12_VERTICES,
    (ID3D12GraphicsCommandList *self, UINT first, UINT count, const D3D12_VERTEX_BUFFER_VIEW *views),
    first, count, ADDRESS(views))
DEFINE_VOID(list, DrawInstanced, ODX_D3D12_DRAW,
    (ID3D12GraphicsCommandList *self, UINT vertices, UINT instances, UINT first, UINT start_instance),
    vertices, instances, first, start_instance)

/** Marshals the currently selected descriptor heaps through the private identity interface. */
static void WINAPI list_SetDescriptorHeaps(ID3D12GraphicsCommandList *self, UINT count, ID3D12DescriptorHeap *const *heaps)
{
    forward_array((struct object *)self, ODX_D3D12_HEAPS, count, (IUnknown *const *)heaps, HEAP);
}

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunused-parameter"
#include "graphics_slots.inc"
#pragma clang diagnostic pop

#endif
