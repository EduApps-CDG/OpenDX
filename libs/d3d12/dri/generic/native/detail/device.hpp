#pragma once

#include "../../../../../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif
#ifdef OPENDX_WINE
#include <sys/mman.h>
#endif
#include "../../../../../d3dcompiler/generic/program.hpp"
#include "../../../../../opendx/gpu/clip.hpp"
#include "../../../../../opendx/gpu/dxgi_bridge.hpp"
#include "../../../../../opendx/gpu/adapter.hpp"

#include <d3d12.h>
#include <opendx.h>
#include <vkd3d_shader.h>
#include <algorithm>
#include <atomic>
#include <bit>
#include <cmath>
#include <climits>
#include <cstring>
#include <deque>
#include <limits>
#include <map>
#include <optional>
#include <unordered_map>
#include <variant>
#include <xf86drm.h>

#pragma GCC visibility push(hidden)
namespace odx::dri::d3d12::native {

using gpu::Surface;
using gpu::matches;
using shader::Constants;
using shader::Float4;
constexpr unsigned maxTextureEdge = 1024;

/** Selects the DRI generation without changing the renderer chosen by the native probe. */
odx::dri::Generation generationFor(const gpu::Adapter& adapter);

/** Implements the native SDK's COM prefix without adding virtual destructor slots. */
template<class Interface, class Derived>
class Object : public Interface {
    friend class Access;

#ifdef OPENDX_NATIVE_DRI
    /** Stores the stateless table separately from the interface exposed to COM callers. */
    protected:explicit Object(odx::dri::Generation generation);

    protected:using Operations = decltype(odx::dri::d3d12::Dispatch<Interface>::get());
    protected:std::remove_reference_t<Operations>* const driOperations;
#else
    /** Keeps the Wine bridge on its directly bound native methods. */
    protected:explicit Object(odx::dri::Generation generation);
#endif
    /** Implements QueryInterface on the original native object state. */
    protected:HRESULT nativeQueryInterface(REFIID iid, void** output);

    /** Implements AddRef on the original native object state. */
    protected:ULONG nativeAddRef();

    /** Implements Release on the original native object state. */
    protected:ULONG nativeRelease();

    /** Returns the concrete interface with one new reference. */
    public:HRESULT QueryInterface(REFIID iid, void** output) override;
    /** Retains the requested interface. */
    public:ULONG AddRef() override;
    /** Destroys the concrete object on its final release. */
    public:ULONG Release() override;

    private:std::atomic<ULONG> refs{1};
};

/** Creates a COM object, then transfers the requested interface to the caller. */
template<class T, class... Args>
HRESULT create(REFIID iid, void** output, Args&&... args) {
    // An explicit null output is required for a failed creation.
    if (!output) return E_POINTER;
    *output = nullptr;
    try {
        auto* object = new T(std::forward<Args>(args)...);
        const auto result = object->QueryInterface(iid, output);
        object->Release();
        return result;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}

class Resource;

struct Descriptor {
    D3D12_DESCRIPTOR_HEAP_TYPE type;
    Resource* resource = nullptr;
};

struct State {
    gpu::Adapter adapter;
    const shader::Compiler& compiler;
    HRESULT error = S_OK;
    UINT64 nextBuffer = 65536;
    UINT64 nextDescriptor = 1;
    std::map<UINT64, Resource*> buffers;
    std::unordered_map<UINT64, Descriptor> descriptors;

    /** Marks a queue failure and emits diagnostics only in Debug builds. */
    void fail(const char* operation) {
#ifdef DEBUG
        g_printerr("OpenDX d3d12: %s\n", operation);
#else
        (void)operation;
#endif
        error = DXGI_ERROR_DEVICE_REMOVED;
    }

    /** Resolves a descriptor handle owned by this device. */
    Resource* view(UINT64 handle, D3D12_DESCRIPTOR_HEAP_TYPE type) const {
        const auto found = descriptors.find(handle);
        return found != descriptors.end() && found->second.type == type ? found->second.resource : nullptr;
    }

    /** Writes a resource reference into a descriptor of the expected type. */
    void bind(UINT64 handle, D3D12_DESCRIPTOR_HEAP_TYPE type, Resource* resource) {
        const auto found = descriptors.find(handle);
        // Arbitrary or released descriptor handles are invalid.
        if (found == descriptors.end() || found->second.type != type) {
            fail("invalid descriptor handle");
            return;
        }
        found->second.resource = resource;
    }
};

struct Point {
    std::weak_ptr<Surface> surface;
    UINT64 serial = 0;

    /** Polls the actual GPU submission, reporting removal on a failed fence. */
    HRESULT poll() const {
        auto target = surface.lock();
        // A destroyed surface has already drained pending work.
        if (!target) return S_OK;
        const auto completed = target->completed();
        // Xe maps sync file failures to device removal.
        if (completed == UINT64_MAX) return DXGI_ERROR_DEVICE_REMOVED;
        return completed >= serial ? S_OK : S_FALSE;
    }

    /** Waits through this fence point without blocking on later frames. */
    HRESULT wait() const {
        auto target = surface.lock();
        return target ? target->waitThrough(serial) : S_OK;
    }
};

class Resource final : public Object<ID3D12Resource, Resource> {
    friend class Access;

    /** Allocates upload storage or texture pixels, or adopts a DXGI render target. */
    public:Resource(std::shared_ptr<State> owner, D3D12_RESOURCE_DESC desc, D3D12_RESOURCE_STATES initial,
                    std::shared_ptr<Surface> target = {}, std::shared_ptr<gpu::FlipSelection> selection = {},
                    UINT index = 0);

    /** Removes buffer addresses and descriptor entries before their storage is destroyed. */
    public:~Resource();

    /** Implements Map on the original native object state. */
    private:HRESULT nativeMap(UINT subresource, const D3D12_RANGE* range, void** output);

    /** Implements Unmap on the original native object state. */
    private:void nativeUnmap(UINT argument0, const D3D12_RANGE* argument1);

    /** Implements GetGPUVirtualAddress on the original native object state. */
    private:D3D12_GPU_VIRTUAL_ADDRESS nativeGetGPUVirtualAddress();

    /** Exposes the upload buffer while the caller owns the resource. */
    public:HRESULT Map(UINT subresource, const D3D12_RANGE* range, void** output) override;

    /** Upload buffers remain coherently mapped for their full lifetime. */
    public:void Unmap(UINT argument0, const D3D12_RANGE* argument1) override;

    /** Returns the device-local token for an upload address. */
    public:D3D12_GPU_VIRTUAL_ADDRESS GetGPUVirtualAddress() override;

    /** Returns whether DXGI has selected this logical backbuffer for rendering. */
    public:bool currentBuffer() const;

    public:std::shared_ptr<State> owner;
    public:const D3D12_RESOURCE_DESC desc;
    public:D3D12_RESOURCE_STATES state;
    public:const std::shared_ptr<Surface> target;
    private:const std::shared_ptr<gpu::FlipSelection> selection;
    private:const UINT index;
#ifdef OPENDX_WINE
    public:std::span<unsigned char> bytes;
#else
    public:std::vector<unsigned char> bytes;
#endif
    public:gpu::Texture texture{};
    public:UINT64 address = 0;
};

class Heap final : public Object<ID3D12DescriptorHeap, Heap> {
    friend class Access;

    /** Reserves a contiguous range of checked CPU and GPU handles. */
    public:Heap(std::shared_ptr<State> owner, const D3D12_DESCRIPTOR_HEAP_DESC& desc);

    /** Removes all handles before releasing the heap. */
    public:~Heap();

    /** Implements GetCPUDescriptorHandleForHeapStart on the original native object state. */
    private:D3D12_CPU_DESCRIPTOR_HANDLE nativeGetCPUDescriptorHandleForHeapStart();

    /** Implements GetGPUDescriptorHandleForHeapStart on the original native object state. */
    private:D3D12_GPU_DESCRIPTOR_HANDLE nativeGetGPUDescriptorHandleForHeapStart();

    /** Returns the first CPU descriptor handle. */
    public:D3D12_CPU_DESCRIPTOR_HANDLE GetCPUDescriptorHandleForHeapStart() override;

    /** Returns a GPU descriptor handle only for a shader-visible heap. */
    public:D3D12_GPU_DESCRIPTOR_HANDLE GetGPUDescriptorHandleForHeapStart() override;

    public:std::shared_ptr<State> owner;
    public:const UINT64 start;
    public:const D3D12_DESCRIPTOR_HEAP_DESC desc;
};

class Root final : public Object<ID3D12RootSignature, Root> {
    friend class Access;

    /** Constructs a root layout validated by the device. */
    public:explicit Root(std::shared_ptr<State> owner);
    public:std::shared_ptr<State> owner;
};

class Pipeline final : public Object<ID3D12PipelineState, Pipeline> {
    friend class Access;

    /** Retains a root layout and owns the decoded shader instructions. */
    public:Pipeline(Root& root, shader::Program program);
    /** Releases the root layout used by this pipeline. */
    public:~Pipeline();
    public:Root& root;
    public:const shader::Program program;
};

class Allocator final : public Object<ID3D12CommandAllocator, Allocator> {
    friend class Access;

    /** Associates reusable recording storage with one native device. */
    public:explicit Allocator(std::shared_ptr<State> owner);
    /** Implements Reset on the original native object state. */
    private:HRESULT nativeReset();

    /** Allows allocator reuse only after the GPU consumed its last submission. */
    public:HRESULT Reset() override;
    public:std::shared_ptr<State> owner;
    public:Point point;
    public:UINT64 generation = 0;
};

class Fence final : public Object<ID3D12Fence, Fence> {
    friend class Access;

    /** Initializes a timeline value that needs no GPU work. */
    public:Fence(std::shared_ptr<State> owner, UINT64 value);

    /** Implements GetCompletedValue on the original native object state. */
    private:UINT64 nativeGetCompletedValue();

    /** Implements SetEventOnCompletion on the original native object state. */
    private:HRESULT nativeSetEventOnCompletion(UINT64 requested, void* event);

    /** Polls ordered signal points without advancing past incomplete GPU work. */
    public:UINT64 GetCompletedValue() override;

    /** Implements the null-event form used for synchronous waits in the cube. */
    public:HRESULT SetEventOnCompletion(UINT64 requested, void* event) override;

    /** Queues a value tied to a real submitted frame, or an immediate CPU upload. */
    public:HRESULT signal(UINT64 requested, Point point);

    public:std::shared_ptr<State> owner;
    private:struct Signal { UINT64 value; Point point; };
    private:UINT64 value;
    private:std::deque<Signal> points;
};

struct Upload {
    Resource* source;
    Resource* destination;
    D3D12_PLACED_SUBRESOURCE_FOOTPRINT layout;
};
struct Barrier { Resource* resource; D3D12_RESOURCE_STATES before, after; };
struct Clear { Resource* color; Resource* depth; bool clearColor, clearDepth; uint32_t pixel; float z; };
struct Draw {
    Resource* color;
    Resource* depth;
    Resource* texture;
    Pipeline* pipeline;
    D3D12_VERTEX_BUFFER_VIEW vertices;
    UINT first, count;
    Constants constants;
    D3D12_VIEWPORT viewport;
};
using Command = std::variant<Upload, Barrier, Clear, Draw>;

/** Converts BGRA8 color components from a recorded Direct3D clear. */
uint32_t packColor(const float color[4]);

class List final : public Object<ID3D12GraphicsCommandList, List> {
    friend class Access;

    /** Opens the initial recording against a valid device and allocator. */
    public:List(std::shared_ptr<State> owner, Allocator* allocator, Pipeline* pipeline);

    /** Implements Close on the original native object state. */
    private:HRESULT nativeClose();

    /** Implements Reset on the original native object state. */
    private:HRESULT nativeReset(ID3D12CommandAllocator* next, ID3D12PipelineState* state);

    /** Implements ResourceBarrier on the original native object state. */
    private:void nativeResourceBarrier(UINT count, const D3D12_RESOURCE_BARRIER* barriers);

    /** Implements CopyTextureRegion on the original native object state. */
    private:void nativeCopyTextureRegion(const D3D12_TEXTURE_COPY_LOCATION* dst, UINT x, UINT y, UINT z, const D3D12_TEXTURE_COPY_LOCATION* source, const D3D12_BOX* box);

    /** Implements OMSetRenderTargets on the original native object state. */
    private:void nativeOMSetRenderTargets(UINT count, const D3D12_CPU_DESCRIPTOR_HANDLE* color, BOOL argument2, const D3D12_CPU_DESCRIPTOR_HANDLE* z);

    /** Implements ClearRenderTargetView on the original native object state. */
    private:void nativeClearRenderTargetView(D3D12_CPU_DESCRIPTOR_HANDLE handle, const float color[4],
                                            UINT rects, const D3D12_RECT*);

    /** Implements ClearDepthStencilView on the original native object state. */
    private:void nativeClearDepthStencilView(D3D12_CPU_DESCRIPTOR_HANDLE handle, D3D12_CLEAR_FLAGS flags, float z, UINT8 argument3, UINT rects, const D3D12_RECT* argument5);

    /** Implements RSSetViewports on the original native object state. */
    private:void nativeRSSetViewports(UINT count, const D3D12_VIEWPORT* view);

    /** Implements RSSetScissorRects on the original native object state. */
    private:void nativeRSSetScissorRects(UINT count, const D3D12_RECT* rect);

    /** Implements SetDescriptorHeaps on the original native object state. */
    private:void nativeSetDescriptorHeaps(UINT count, ID3D12DescriptorHeap* const* heaps);

    /** Implements SetGraphicsRootSignature on the original native object state. */
    private:void nativeSetGraphicsRootSignature(ID3D12RootSignature* signature);

    /** Implements SetGraphicsRoot32BitConstants on the original native object state. */
    private:void nativeSetGraphicsRoot32BitConstants(UINT slot, UINT count, const void* values, UINT offset);

    /** Implements SetGraphicsRootDescriptorTable on the original native object state. */
    private:void nativeSetGraphicsRootDescriptorTable(UINT slot, D3D12_GPU_DESCRIPTOR_HANDLE handle);

    /** Implements IASetPrimitiveTopology on the original native object state. */
    private:void nativeIASetPrimitiveTopology(D3D_PRIMITIVE_TOPOLOGY value);

    /** Implements IASetVertexBuffers on the original native object state. */
    private:void nativeIASetVertexBuffers(UINT slot, UINT count, const D3D12_VERTEX_BUFFER_VIEW* views);

    /** Implements DrawInstanced on the original native object state. */
    private:void nativeDrawInstanced(UINT count, UINT instances, UINT first, UINT firstInstance);

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output);

    /** Validates and closes the list for execution. */
    public:HRESULT Close() override;

    /** Clears the previous commands and bindings without reallocating the list. */
    public:HRESULT Reset(ID3D12CommandAllocator* next, ID3D12PipelineState* state) override;

    /** Appends validated whole-resource transitions in caller order. */
    public:void ResourceBarrier(UINT count, const D3D12_RESOURCE_BARRIER* barriers) override;

    /** Captures a full upload from a padded footprint to texture subresource zero. */
    public:void CopyTextureRegion(const D3D12_TEXTURE_COPY_LOCATION* dst, UINT x, UINT y, UINT z,
                                    const D3D12_TEXTURE_COPY_LOCATION* source, const D3D12_BOX* box) override;

    /** Binds one current color buffer and one full depth surface. */
    public:void OMSetRenderTargets(UINT count, const D3D12_CPU_DESCRIPTOR_HANDLE* color, BOOL argument2, const D3D12_CPU_DESCRIPTOR_HANDLE* z) override;

    /** Records an opaque, full color clear. */
    public:void ClearRenderTargetView(D3D12_CPU_DESCRIPTOR_HANDLE handle, const float color[4],
                                      UINT rects, const D3D12_RECT* rectangles) override;

    /** Combines adjacent color and depth clears for the bound surface. */
    public:void ClearDepthStencilView(D3D12_CPU_DESCRIPTOR_HANDLE handle, D3D12_CLEAR_FLAGS flags, float z, UINT8 argument3, UINT rects, const D3D12_RECT* argument5) override;

    /** Captures the pipeline's viewport. */
    public:void RSSetViewports(UINT count, const D3D12_VIEWPORT* view) override;

    /** Captures a single scissor rectangle. */
    public:void RSSetScissorRects(UINT count, const D3D12_RECT* rect) override;

    /** Selects the shader-visible SRV heap. */
    public:void SetDescriptorHeaps(UINT count, ID3D12DescriptorHeap* const* heaps) override;

    /** Binds a device-owned root signature. */
    public:void SetGraphicsRootSignature(ID3D12RootSignature* signature) override;

    /** Copies caller-owned DWORDs into the graphics root parameters. */
    public:void SetGraphicsRoot32BitConstants(UINT slot, UINT count, const void* values, UINT offset) override;

    /** Binds one SRV descriptor within the selected shader-visible heap. */
    public:void SetGraphicsRootDescriptorTable(UINT slot, D3D12_GPU_DESCRIPTOR_HANDLE handle) override;

    /** Sets the topology used by the subsequent draw. */
    public:void IASetPrimitiveTopology(D3D_PRIMITIVE_TOPOLOGY value) override;

    /** Captures the single interleaved POSITION/TEXCOORD stream. */
    public:void IASetVertexBuffers(UINT slot, UINT count, const D3D12_VERTEX_BUFFER_VIEW* views) override;

    /** Captures the current shader, attachments and draw state. */
    public:void DrawInstanced(UINT count, UINT instances, UINT first, UINT firstInstance) override;

    /** Allows the queue to validate the original command-list base interface. */
    public:HRESULT QueryInterface(REFIID iid, void** output) override;

    public:std::shared_ptr<State> owner;
    public:Allocator* allocator;
    public:Pipeline* pipeline;
    public:UINT64 generation;
    public:bool recording = true, valid = true;
    public:std::vector<Command> commands;

    /** Resolves a resource owned by this list's device. */
    private:Resource* get(ID3D12Resource* object) const;

    /** Records a command without throwing across a void D3D12 entry point. */
    private:void record(Command command);

    private:Resource* rt = nullptr;
    private:Resource* depth = nullptr;
    private:Resource* texture = nullptr;
    private:Heap* heap = nullptr;
    private:Root* root = nullptr;
    private:D3D12_VERTEX_BUFFER_VIEW vertices{};
    private:D3D12_VIEWPORT viewport{};
    private:D3D12_RECT scissor{};
    private:D3D_PRIMITIVE_TOPOLOGY topology{};
    private:Constants constants{};
};

struct ClipVertex { Float4 position, color; std::array<float, 2> uv; };

/** Converts the stage outputs to the Xe rasterizer's screen-coordinate input. */
gpu::Vertex toScreen(const ClipVertex& input, const D3D12_VIEWPORT& view);

/** Executes the supported vertex program and records clipped triangles for the Xe rasterizer. */
HRESULT drawTriangles(const State& owner, const Draw& draw);

class Queue final : public Object<ID3D12CommandQueue, Queue>, public gpu::SwapQueue {
    friend class Access;

    /** Ties the queue to a selected Xe adapter. */
    public:explicit Queue(std::shared_ptr<State> owner);

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output);

    /** Implements AddRef on the original native object state. */
    private:ULONG nativeAddRef();

    /** Implements Release on the original native object state. */
    private:ULONG nativeRelease();

    /** Implements ExecuteCommandLists on the original native object state. */
    private:void nativeExecuteCommandLists(UINT count, ID3D12CommandList* const* lists);

    /** Implements Signal on the original native object state. */
    private:HRESULT nativeSignal(ID3D12Fence* target, UINT64 value);

    /** Exposes the DXGI bridge while keeping its methods out of the public queue API. */
    public:HRESULT QueryInterface(REFIID iid, void** output) override;

    /** Retains both interface views of the same queue. */
    public:ULONG AddRef() override;

    /** Releases either interface view through the same reference count. */
    public:ULONG Release() override;

    /** Reports the device generation to the private DXGI swap-chain bridge. */
    public:odx::dri::Generation driGeneration() const override;

    /** Opens one windowed Xe surface for the queue selected by DXGI. */
    public:HRESULT openSurface(HWND window, UINT width, UINT height, std::shared_ptr<Surface>& output) override;

    /** Constructs a PRESENT-state BGRA8 resource for one logical flip slot. */
    public:HRESULT backBuffer(const std::shared_ptr<Surface>& target, UINT width, UINT height,
                              const std::shared_ptr<gpu::FlipSelection>& selection, UINT index,
                              OpenDXUnknown** output) override;

    /** Executes list contents in order and associates each allocator with its final GPU point. */
    public:void ExecuteCommandLists(UINT count, ID3D12CommandList* const* lists) override;

    /** Associates the fence's next value with this queue's latest DRM submission. */
    public:HRESULT Signal(ID3D12Fence* target, UINT64 value) override;

    /** Copies one padded BGRA8 upload into the texture revision consumed by Xe. */
    private:HRESULT execute(const Upload& command);

    /** Applies a resource transition and submits a completed rendering pass to Xe. */
    private:HRESULT execute(const Barrier& command);

    /** Records one or both attachment clears on the selected target. */
    private:HRESULT execute(const Clear& command);

    /** Executes the vertex stage and records textured Xe triangles. */
    private:HRESULT execute(const Draw& command);

    private:std::shared_ptr<State> owner;
    private:std::weak_ptr<Surface> bound;
    private:Point latest;
};

/** Validates the root layout lowered to Xe's bound constant, texture and sampler inputs. */
bool supportedRoot(const void* bytes, SIZE_T size);

/** Checks the two active input attributes of the Xe graphics path. */
bool supportedLayout(const D3D12_INPUT_LAYOUT_DESC& layout);

class Device final : public Object<ID3D12Device, Device> {
    friend class Access;

    /** Borrows the OpenDX render-node adapter until the application exits. */
    public:explicit Device(const gpu::Adapter& adapter);

    /** Implements CreateCommandQueue on the original native object state. */
    private:HRESULT nativeCreateCommandQueue(const D3D12_COMMAND_QUEUE_DESC* desc, REFIID iid, void** output);

    /** Implements CreateFence on the original native object state. */
    private:HRESULT nativeCreateFence(UINT64 initial, D3D12_FENCE_FLAGS flags, REFIID iid, void** output);

    /** Implements CreateCommandAllocator on the original native object state. */
    private:HRESULT nativeCreateCommandAllocator(D3D12_COMMAND_LIST_TYPE type, REFIID iid, void** output);

    /** Implements CreateCommandList on the original native object state. */
    private:HRESULT nativeCreateCommandList(UINT mask, D3D12_COMMAND_LIST_TYPE type, ID3D12CommandAllocator* storage, ID3D12PipelineState* state, REFIID iid, void** output);

    /** Implements CreateDescriptorHeap on the original native object state. */
    private:HRESULT nativeCreateDescriptorHeap(const D3D12_DESCRIPTOR_HEAP_DESC* desc, REFIID iid, void** output);

    /** Implements GetDescriptorHandleIncrementSize on the original native object state. */
    private:UINT nativeGetDescriptorHandleIncrementSize(D3D12_DESCRIPTOR_HEAP_TYPE argument0);

    /** Implements CreateRootSignature on the original native object state. */
    private:HRESULT nativeCreateRootSignature(UINT mask, const void* bytes, SIZE_T size, REFIID iid, void** output);

    /** Implements CreateGraphicsPipelineState on the original native object state. */
    private:HRESULT nativeCreateGraphicsPipelineState(const D3D12_GRAPHICS_PIPELINE_STATE_DESC* desc, REFIID iid, void** output);

    /** Implements CreateCommittedResource on the original native object state. */
    private:HRESULT nativeCreateCommittedResource(const D3D12_HEAP_PROPERTIES* heap, D3D12_HEAP_FLAGS flags, const D3D12_RESOURCE_DESC* desc, D3D12_RESOURCE_STATES state, const D3D12_CLEAR_VALUE* value, REFIID iid, void** output);

    /** Implements GetCopyableFootprints on the original native object state. */
    private:void nativeGetCopyableFootprints(const D3D12_RESOURCE_DESC* desc, UINT first, UINT count, UINT64 base, D3D12_PLACED_SUBRESOURCE_FOOTPRINT* layout, UINT* rows, UINT64* rowSize, UINT64* total);

    /** Implements CreateRenderTargetView on the original native object state. */
    private:void nativeCreateRenderTargetView(ID3D12Resource* source, const D3D12_RENDER_TARGET_VIEW_DESC* desc, D3D12_CPU_DESCRIPTOR_HANDLE handle);

    /** Implements CreateDepthStencilView on the original native object state. */
    private:void nativeCreateDepthStencilView(ID3D12Resource* source, const D3D12_DEPTH_STENCIL_VIEW_DESC* desc, D3D12_CPU_DESCRIPTOR_HANDLE handle);

    /** Implements CreateShaderResourceView on the original native object state. */
    private:void nativeCreateShaderResourceView(ID3D12Resource* source, const D3D12_SHADER_RESOURCE_VIEW_DESC* desc, D3D12_CPU_DESCRIPTOR_HANDLE handle);

    /** Implements GetDeviceRemovedReason on the original native object state. */
    private:HRESULT nativeGetDeviceRemovedReason();

    /** Creates a direct queue on the validated Xe engine. */
    public:HRESULT CreateCommandQueue(const D3D12_COMMAND_QUEUE_DESC* desc, REFIID iid, void** output) override;

    /** Creates a monotonic timeline fence. */
    public:HRESULT CreateFence(UINT64 initial, D3D12_FENCE_FLAGS flags, REFIID iid, void** output) override;

    /** Allocates direct-list recording storage. */
    public:HRESULT CreateCommandAllocator(D3D12_COMMAND_LIST_TYPE type, REFIID iid, void** output) override;

    /** Creates an initially open graphics command list. */
    public:HRESULT CreateCommandList(UINT mask, D3D12_COMMAND_LIST_TYPE type, ID3D12CommandAllocator* storage,
                                      ID3D12PipelineState* state, REFIID iid, void** output) override;

    /** Allocates RTV, DSV or shader resource handles local to this device. */
    public:HRESULT CreateDescriptorHeap(const D3D12_DESCRIPTOR_HEAP_DESC* desc, REFIID iid, void** output) override;

    /** Native descriptor tokens advance by one logical descriptor. */
    public:UINT GetDescriptorHandleIncrementSize(D3D12_DESCRIPTOR_HEAP_TYPE argument0) override;

    /** Parses and validates the serialized root signature. */
    public:HRESULT CreateRootSignature(UINT mask, const void* bytes, SIZE_T size, REFIID iid, void** output) override;

    /** Prepares the decoded vertex program and the supported pixel pipeline. */
    public:HRESULT CreateGraphicsPipelineState(const D3D12_GRAPHICS_PIPELINE_STATE_DESC* desc,
                                                REFIID iid, void** output) override;

    /** Creates an upload buffer, a single BGRA texture or a D24 depth resource. */
    public:HRESULT CreateCommittedResource(const D3D12_HEAP_PROPERTIES* heap, D3D12_HEAP_FLAGS flags,
        const D3D12_RESOURCE_DESC* desc, D3D12_RESOURCE_STATES state, const D3D12_CLEAR_VALUE* value,
        REFIID iid, void** output) override;

    /** Calculates the padded single-subresource BGRA8 upload layout. */
    public:void GetCopyableFootprints(const D3D12_RESOURCE_DESC* desc, UINT first, UINT count, UINT64 base,
        D3D12_PLACED_SUBRESOURCE_FOOTPRINT* layout, UINT* rows, UINT64* rowSize, UINT64* total) override;

    /** Writes a render-target view of a DXGI backbuffer. */
    public:void CreateRenderTargetView(ID3D12Resource* source, const D3D12_RENDER_TARGET_VIEW_DESC* desc,
                                       D3D12_CPU_DESCRIPTOR_HANDLE handle) override;

    /** Writes the implicit D24 depth view. */
    public:void CreateDepthStencilView(ID3D12Resource* source, const D3D12_DEPTH_STENCIL_VIEW_DESC* desc,
                                       D3D12_CPU_DESCRIPTOR_HANDLE handle) override;

    /** Writes the identity-swizzled SRV used by the sample pixel shader. */
    public:void CreateShaderResourceView(ID3D12Resource* source, const D3D12_SHADER_RESOURCE_VIEW_DESC* desc,
                                          D3D12_CPU_DESCRIPTOR_HANDLE handle) override;

    /** Reports execution and fence failure recorded on this device. */
    public:HRESULT GetDeviceRemovedReason() override;

    /** Clears an output slot when validation rejects an object description. */
    private:static HRESULT reject(void** output);

    /** Checks that a resource was created on this device. */
    private:Resource* get(ID3D12Resource* object) const;

    private:std::shared_ptr<State> owner;
};

/** Finds the DXGI adapter and selects its Intel encoder and shader generation. */
std::optional<gpu::Adapter> selectAdapter(IDXGIAdapter* requested);

} // namespace odx::dri::d3d12::native
#pragma GCC visibility pop
