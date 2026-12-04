#include "../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "dri/dispatch.hpp"
#endif
#include "../d3dcompiler/generic/program.hpp"
#include "../opendx/gpu/clip.hpp"
#include "../opendx/gpu/dxgi_bridge.hpp"
#include "../opendx/gpu/adapter.hpp"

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

namespace odx::d3d12 {
namespace {

using gpu::Surface;
using gpu::matches;
using shader::Constants;
using shader::Float4;
constexpr unsigned maxTextureEdge = 1024;

/** Selects the DRI generation without changing the renderer chosen by the native probe. */
odx::dri::Generation generationFor(const gpu::Adapter& adapter) {
    return odx::dri::intelGeneration(adapter.driver == gpu::Driver::i915 ? "i915" : "xe",
                                    adapter.graphicsIp);
}

/** Implements the native SDK's COM prefix without adding virtual destructor slots. */
template<class Interface, class Derived>
class Object : public Interface {
#ifdef OPENDX_NATIVE_DRI
    /** Stores the stateless table separately from the interface exposed to COM callers. */
    protected:explicit Object(odx::dri::Generation generation)
        : driOperations(&odx::dri::d3d12::Dispatch<Interface>::get(generation)) {}

    protected:using Operations = decltype(odx::dri::d3d12::Dispatch<Interface>::get());
    protected:std::remove_reference_t<Operations>* const driOperations;
#else
    /** Keeps the Wine bridge on its directly bound native methods. */
    protected:explicit Object(odx::dri::Generation) {}
#endif
#include "dri/generic/native/Object.inc"

    /** Returns the concrete interface with one new reference. */
    public:HRESULT QueryInterface(REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }
    /** Retains the requested interface. */
    public:ULONG AddRef() override {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }
    /** Destroys the concrete object on its final release. */
    public:ULONG Release() override {
        return ODX_DRI_CALL(*driOperations, Release);
    }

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
    /** Allocates upload storage or texture pixels, or adopts a DXGI render target. */
    public:Resource(std::shared_ptr<State> owner, D3D12_RESOURCE_DESC desc, D3D12_RESOURCE_STATES initial,
                    std::shared_ptr<Surface> target = {}, std::shared_ptr<gpu::FlipSelection> selection = {},
                    UINT index = 0)
        : Object(generationFor(owner->adapter)), owner(std::move(owner)), desc(desc), state(initial), target(std::move(target)),
          selection(std::move(selection)), index(index) {
        // Buffers receive opaque virtual addresses interpreted by this device.
        if (desc.Dimension == D3D12_RESOURCE_DIMENSION_BUFFER) {
            bytes.resize(desc.Width);
            address = this->owner->nextBuffer;
            this->owner->buffers.emplace(address, this);
            this->owner->nextBuffer += (desc.Width + 65535) & ~UINT64(65535);
        }
        // Depth and color backbuffers are allocated by the Xe surface.
        if (!this->target && desc.Format == DXGI_FORMAT_B8G8R8A8_UNORM) {
            static std::atomic<UINT64> nextTexture{1};
            texture.width = desc.Width;
            texture.height = desc.Height;
            texture.identity = nextTexture++;
            texture.pixels.resize(size_t(desc.Width) * desc.Height);
        }
    }

    /** Removes buffer addresses and descriptor entries before their storage is destroyed. */
    public:~Resource() {
        // Only upload buffers have virtual address tokens.
        if (address) owner->buffers.erase(address);
        // Descriptor heaps do not retain the resources they reference.
        for (auto& [key, descriptor] : owner->descriptors) {
            // Leave descriptors for other resources intact.
            if (descriptor.resource == this) descriptor.resource = nullptr;
        }
    }

#include "dri/generic/native/Resource.inc"

    /** Exposes the upload buffer while the caller owns the resource. */
    public:HRESULT Map(UINT subresource, const D3D12_RANGE* range, void** output) override {
        return ODX_DRI_CALL(*driOperations, Map, subresource, range, output);
    }

    /** Upload buffers remain coherently mapped for their full lifetime. */
    public:void Unmap(UINT argument0, const D3D12_RANGE* argument1) override {
        return ODX_DRI_CALL(*driOperations, Unmap, argument0, argument1);
    }

    /** Returns the device-local token for an upload address. */
    public:D3D12_GPU_VIRTUAL_ADDRESS GetGPUVirtualAddress() override {
        return ODX_DRI_CALL(*driOperations, GetGPUVirtualAddress);
    }

    /** Returns whether DXGI has selected this logical backbuffer for rendering. */
    public:bool currentBuffer() const { return selection && selection->attached && selection->index == index; }

    public:std::shared_ptr<State> owner;
    public:const D3D12_RESOURCE_DESC desc;
    public:D3D12_RESOURCE_STATES state;
    public:const std::shared_ptr<Surface> target;
    private:const std::shared_ptr<gpu::FlipSelection> selection;
    private:const UINT index;
    public:std::vector<unsigned char> bytes;
    public:gpu::Texture texture{};
    public:UINT64 address = 0;
};

class Heap final : public Object<ID3D12DescriptorHeap, Heap> {
    /** Reserves a contiguous range of checked CPU and GPU handles. */
    public:Heap(std::shared_ptr<State> owner, const D3D12_DESCRIPTOR_HEAP_DESC& desc)
        : Object(generationFor(owner->adapter)), owner(std::move(owner)), start(this->owner->nextDescriptor), desc(desc) {
        UINT i = 0;
        try {
            // Install each handle's heap type for later validation.
            for (; i < desc.NumDescriptors; ++i) this->owner->descriptors.emplace(start + i, Descriptor{desc.Type});
        } catch (...) {
            // Roll back a partially populated descriptor heap.
            while (i) this->owner->descriptors.erase(start + --i);
            throw;
        }
        this->owner->nextDescriptor += desc.NumDescriptors;
    }

    /** Removes all handles before releasing the heap. */
    public:~Heap() {
        // Do not leave stale descriptors visible to subsequently recorded commands.
        for (UINT i = 0; i < desc.NumDescriptors; ++i) owner->descriptors.erase(start + i);
    }

#include "dri/generic/native/Heap.inc"

    /** Returns the first CPU descriptor handle. */
    public:D3D12_CPU_DESCRIPTOR_HANDLE GetCPUDescriptorHandleForHeapStart() override {
        return ODX_DRI_CALL(*driOperations, GetCPUDescriptorHandleForHeapStart);
    }

    /** Returns a GPU descriptor handle only for a shader-visible heap. */
    public:D3D12_GPU_DESCRIPTOR_HANDLE GetGPUDescriptorHandleForHeapStart() override {
        return ODX_DRI_CALL(*driOperations, GetGPUDescriptorHandleForHeapStart);
    }

    public:std::shared_ptr<State> owner;
    public:const UINT64 start;
    public:const D3D12_DESCRIPTOR_HEAP_DESC desc;
};

class Root final : public Object<ID3D12RootSignature, Root> {
    /** Constructs a root layout validated by the device. */
    public:explicit Root(std::shared_ptr<State> owner) : Object(generationFor(owner->adapter)), owner(std::move(owner)) {}
    public:std::shared_ptr<State> owner;
};

class Pipeline final : public Object<ID3D12PipelineState, Pipeline> {
    /** Retains a root layout and owns the decoded shader instructions. */
    public:Pipeline(Root& root, shader::Program program) : Object(generationFor(root.owner->adapter)), root(root), program(std::move(program)) {
        root.AddRef();
    }
    /** Releases the root layout used by this pipeline. */
    public:~Pipeline() { root.Release(); }
    public:Root& root;
    public:const shader::Program program;
};

class Allocator final : public Object<ID3D12CommandAllocator, Allocator> {
    /** Associates reusable recording storage with one native device. */
    public:explicit Allocator(std::shared_ptr<State> owner) : Object(generationFor(owner->adapter)), owner(std::move(owner)) {}
#include "dri/generic/native/Allocator.inc"

    /** Allows allocator reuse only after the GPU consumed its last submission. */
    public:HRESULT Reset() override {
        return ODX_DRI_CALL(*driOperations, Reset);
    }
    public:std::shared_ptr<State> owner;
    public:Point point;
    public:UINT64 generation = 0;
};

class Fence final : public Object<ID3D12Fence, Fence> {
    /** Initializes a timeline value that needs no GPU work. */
    public:Fence(std::shared_ptr<State> owner, UINT64 value) : Object(generationFor(owner->adapter)), owner(std::move(owner)), value(value) {}

#include "dri/generic/native/Fence.inc"

    /** Polls ordered signal points without advancing past incomplete GPU work. */
    public:UINT64 GetCompletedValue() override {
        return ODX_DRI_CALL(*driOperations, GetCompletedValue);
    }

    /** Implements the null-event form used for synchronous waits in the cube. */
    public:HRESULT SetEventOnCompletion(UINT64 requested, void* event) override {
        return ODX_DRI_CALL(*driOperations, SetEventOnCompletion, requested, event);
    }

    /** Queues a value tied to a real submitted frame, or an immediate CPU upload. */
    public:HRESULT signal(UINT64 requested, Point point) {
        try {
            GetCompletedValue();
            // The monotonic path does not support resetting a fence to a lower value.
            if (FAILED(owner->error)) return owner->error;
            // Reject non-monotonic signals for this initial queue implementation.
            if (requested < (points.empty() ? value : points.back().value)) return E_INVALIDARG;
            points.push_back({requested, std::move(point)});
            return S_OK;
        } catch (const std::bad_alloc&) {
            return E_OUTOFMEMORY;
        }
    }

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
uint32_t packColor(const float color[4]) {
    uint32_t value = 0xff000000;
    // The render target preserves the three color channels.
    for (unsigned i = 0; i < 3; ++i) {
        value |= uint32_t(std::lround(std::clamp(color[i], 0.0f, 1.0f) * 255.0f)) << ((2 - i) * 8);
    }
    return value;
}

class List final : public Object<ID3D12GraphicsCommandList, List> {
    /** Opens the initial recording against a valid device and allocator. */
    public:List(std::shared_ptr<State> owner, Allocator* allocator, Pipeline* pipeline)
        : Object(generationFor(owner->adapter)), owner(std::move(owner)), allocator(allocator), pipeline(pipeline), generation(allocator->generation) {
        commands.reserve(8);
    }

#include "dri/generic/native/List.inc"

    /** Validates and closes the list for execution. */
    public:HRESULT Close() override {
        return ODX_DRI_CALL(*driOperations, Close);
    }

    /** Clears the previous commands and bindings without reallocating the list. */
    public:HRESULT Reset(ID3D12CommandAllocator* next, ID3D12PipelineState* state) override {
        return ODX_DRI_CALL(*driOperations, Reset, next, state);
    }

    /** Appends validated whole-resource transitions in caller order. */
    public:void ResourceBarrier(UINT count, const D3D12_RESOURCE_BARRIER* barriers) override {
        return ODX_DRI_CALL(*driOperations, ResourceBarrier, count, barriers);
    }

    /** Captures a full upload from a padded footprint to texture subresource zero. */
    public:void CopyTextureRegion(const D3D12_TEXTURE_COPY_LOCATION* dst, UINT x, UINT y, UINT z,
                                    const D3D12_TEXTURE_COPY_LOCATION* source, const D3D12_BOX* box) override {
        return ODX_DRI_CALL(*driOperations, CopyTextureRegion, dst, x, y, z, source, box);
    }

    /** Binds one current color buffer and one full depth surface. */
    public:void OMSetRenderTargets(UINT count, const D3D12_CPU_DESCRIPTOR_HANDLE* color, BOOL argument2, const D3D12_CPU_DESCRIPTOR_HANDLE* z) override {
        return ODX_DRI_CALL(*driOperations, OMSetRenderTargets, count, color, argument2, z);
    }

    /** Records an opaque, full color clear. */
    public:void ClearRenderTargetView(D3D12_CPU_DESCRIPTOR_HANDLE handle, const float color[4],
                                      UINT rects, const D3D12_RECT* rectangles) override {
        return ODX_DRI_CALL(*driOperations, ClearRenderTargetView, handle, color, rects, rectangles);
    }

    /** Combines adjacent color and depth clears for the bound surface. */
    public:void ClearDepthStencilView(D3D12_CPU_DESCRIPTOR_HANDLE handle, D3D12_CLEAR_FLAGS flags, float z, UINT8 argument3, UINT rects, const D3D12_RECT* argument5) override {
        return ODX_DRI_CALL(*driOperations, ClearDepthStencilView, handle, flags, z, argument3, rects, argument5);
    }

    /** Captures the pipeline's viewport. */
    public:void RSSetViewports(UINT count, const D3D12_VIEWPORT* view) override {
        return ODX_DRI_CALL(*driOperations, RSSetViewports, count, view);
    }

    /** Captures a single scissor rectangle. */
    public:void RSSetScissorRects(UINT count, const D3D12_RECT* rect) override {
        return ODX_DRI_CALL(*driOperations, RSSetScissorRects, count, rect);
    }

    /** Selects the shader-visible SRV heap. */
    public:void SetDescriptorHeaps(UINT count, ID3D12DescriptorHeap* const* heaps) override {
        return ODX_DRI_CALL(*driOperations, SetDescriptorHeaps, count, heaps);
    }

    /** Binds a device-owned root signature. */
    public:void SetGraphicsRootSignature(ID3D12RootSignature* signature) override {
        return ODX_DRI_CALL(*driOperations, SetGraphicsRootSignature, signature);
    }

    /** Copies caller-owned DWORDs into the graphics root parameters. */
    public:void SetGraphicsRoot32BitConstants(UINT slot, UINT count, const void* values, UINT offset) override {
        return ODX_DRI_CALL(*driOperations, SetGraphicsRoot32BitConstants, slot, count, values, offset);
    }

    /** Binds one SRV descriptor within the selected shader-visible heap. */
    public:void SetGraphicsRootDescriptorTable(UINT slot, D3D12_GPU_DESCRIPTOR_HANDLE handle) override {
        return ODX_DRI_CALL(*driOperations, SetGraphicsRootDescriptorTable, slot, handle);
    }

    /** Sets the topology used by the subsequent draw. */
    public:void IASetPrimitiveTopology(D3D_PRIMITIVE_TOPOLOGY value) override {
        return ODX_DRI_CALL(*driOperations, IASetPrimitiveTopology, value);
    }

    /** Captures the single interleaved POSITION/TEXCOORD stream. */
    public:void IASetVertexBuffers(UINT slot, UINT count, const D3D12_VERTEX_BUFFER_VIEW* views) override {
        return ODX_DRI_CALL(*driOperations, IASetVertexBuffers, slot, count, views);
    }

    /** Captures the current shader, attachments and draw state. */
    public:void DrawInstanced(UINT count, UINT instances, UINT first, UINT firstInstance) override {
        return ODX_DRI_CALL(*driOperations, DrawInstanced, count, instances, first, firstInstance);
    }

    /** Allows the queue to validate the original command-list base interface. */
    public:HRESULT QueryInterface(REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

    public:std::shared_ptr<State> owner;
    public:Allocator* allocator;
    public:Pipeline* pipeline;
    public:UINT64 generation;
    public:bool recording = true, valid = true;
    public:std::vector<Command> commands;

    /** Resolves a resource owned by this list's device. */
    private:Resource* get(ID3D12Resource* object) const {
        auto* resource = dynamic_cast<Resource*>(object);
        return resource && resource->owner == owner ? resource : nullptr;
    }

    /** Records a command without throwing across a void D3D12 entry point. */
    private:void record(Command command) {
        // Commands can be appended only to an open and valid list.
        if (!recording || !valid) { valid = false; return; }
        try {
            commands.push_back(std::move(command));
        } catch (const std::bad_alloc&) {
            valid = false;
        }
    }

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
gpu::Vertex toScreen(const ClipVertex& input, const D3D12_VIEWPORT& view) {
    const auto& p = input.position;
    const float w = 1 / p[3];
    return {(p[0] * w + 1) * (view.Width * 0.5f), (1 - p[1] * w) * (view.Height * 0.5f),
            std::clamp(p[2] * w, 0.0f, 1.0f), w, 0xffffffffu, input.uv[0], input.uv[1]};
}

/** Executes the supported vertex program and records clipped triangles for the Xe rasterizer. */
HRESULT drawTriangles(const State& owner, const Draw& draw) {
    const auto& view = draw.vertices;
    // The upload range and every vertex fetch must belong to a live resource on this device.
    auto found = owner.buffers.upper_bound(view.BufferLocation);
    const auto& target = draw.color->target;
    // Validate attachment states before passing addresses to the draw encoder.
    if (!target || draw.color->state != D3D12_RESOURCE_STATE_RENDER_TARGET ||
        draw.depth->state != D3D12_RESOURCE_STATE_DEPTH_WRITE ||
        draw.depth->desc.Width != draw.color->desc.Width || draw.depth->desc.Height != draw.color->desc.Height ||
        draw.texture->state != D3D12_RESOURCE_STATE_PIXEL_SHADER_RESOURCE ||
        draw.texture->texture.pixels.empty() || !draw.texture->texture.revision ||
        found == owner.buffers.begin() || view.StrideInBytes < 20) return E_INVALIDARG;
    auto& buffer = *std::prev(found)->second;
    const UINT64 offset = view.BufferLocation - buffer.address;
    const UINT64 verticesNeeded = UINT64(draw.first) + draw.count;
    // Subtract before comparing lengths so the address arithmetic cannot wrap.
    if (offset > buffer.bytes.size() || view.SizeInBytes > buffer.bytes.size() - offset ||
        verticesNeeded > view.SizeInBytes / view.StrideInBytes) return E_INVALIDARG;

    std::array<gpu::Vertex, 252> staged;
    unsigned used = 0;
    const auto* input = buffer.bytes.data() + offset + size_t(draw.first) * view.StrideInBytes;
    // The common homogeneous clipper retains perspective-correct UVs at new edges.
    for (UINT n = 0; n < draw.count; n += 3) {
        std::array<ClipVertex, 9> polygon{};
        bool finite = true;
        // Read the input assembler's POSITION and TEXCOORD stream.
        for (unsigned v = 0; v < 3; ++v) {
            Float4 position{0, 0, 0, 1}, uv{};
            const auto* bytes = input + size_t(n + v) * view.StrideInBytes;
            std::memcpy(position.data(), bytes, 12);
            std::memcpy(uv.data(), bytes + 12, 8);
            const auto vertex = shader::shade(draw.pipeline->program.vertex, position, uv, draw.constants);
            polygon[v] = {vertex[0], {}, {vertex[1][0], vertex[1][1]}};
            finite &= std::all_of(vertex[0].begin(), vertex[0].end(),
                                  [](float component) { return std::isfinite(component); }) &&
                      std::isfinite(vertex[1][0]) && std::isfinite(vertex[1][1]);
        }
        const unsigned visible = finite ? gpu::clipTriangle(polygon) : 0;
        // Clip polygons are emitted as a triangle fan, preserving their original winding.
        for (unsigned v = 1; v + 1 < visible; ++v) {
            const float minimumW = std::numeric_limits<float>::min();
            // Singular vertices cannot be converted to screen coordinates.
            if (polygon[0].position[3] < minimumW || polygon[v].position[3] < minimumW ||
                polygon[v + 1].position[3] < minimumW) continue;
            staged[used++] = toScreen(polygon[0], draw.viewport);
            staged[used++] = toScreen(polygon[v], draw.viewport);
            staged[used++] = toScreen(polygon[v + 1], draw.viewport);
            // Flush fixed-size scratch storage at a whole-triangle boundary.
            if (used == staged.size()) {
                const auto result = target->draw({staged.data(), used}, draw.texture->texture);
                // Propagate Xe command or memory allocation errors to the queue.
                if (FAILED(result)) return result;
                used = 0;
            }
        }
    }
    return used ? target->draw({staged.data(), used}, draw.texture->texture) : S_OK;
}

class Queue final : public Object<ID3D12CommandQueue, Queue>, public gpu::SwapQueue {
    /** Ties the queue to a selected Xe adapter. */
    public:explicit Queue(std::shared_ptr<State> owner) : Object(generationFor(owner->adapter)), owner(std::move(owner)) {}

#include "dri/generic/native/Queue.inc"

    /** Exposes the DXGI bridge while keeping its methods out of the public queue API. */
    public:HRESULT QueryInterface(REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

    /** Retains both interface views of the same queue. */
    public:ULONG AddRef() override {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }

    /** Releases either interface view through the same reference count. */
    public:ULONG Release() override {
        return ODX_DRI_CALL(*driOperations, Release);
    }

    /** Reports the device generation to the private DXGI swap-chain bridge. */
    public:odx::dri::Generation driGeneration() const override { return generationFor(owner->adapter); }

    /** Opens one windowed Xe surface for the queue selected by DXGI. */
    public:HRESULT openSurface(HWND window, UINT width, UINT height, std::shared_ptr<Surface>& output) override {
        // This initial queue supports one active swap chain at a time.
        if (!bound.expired()) return DXGI_ERROR_INVALID_CALL;
        const auto result = gpu::createSurface(owner->adapter, window, width, height, output);
        // Keep a weak reference so the chain controls the window lifetime.
        if (SUCCEEDED(result)) bound = output;
        return result;
    }

    /** Constructs a PRESENT-state BGRA8 resource for one logical flip slot. */
    public:HRESULT backBuffer(const std::shared_ptr<Surface>& target, UINT width, UINT height,
                              const std::shared_ptr<gpu::FlipSelection>& selection, UINT index,
                              OpenDXUnknown** output) override {
        *output = nullptr;
        D3D12_RESOURCE_DESC desc{};
        desc.Dimension = D3D12_RESOURCE_DIMENSION_TEXTURE2D;
        desc.Width = width;
        desc.Height = height;
        desc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
        desc.DepthOrArraySize = desc.MipLevels = 1;
        desc.SampleDesc.Count = 1;
        try {
            *output = static_cast<ID3D12Resource*>(new Resource(owner, desc, D3D12_RESOURCE_STATE_PRESENT, target, selection, index));
            return S_OK;
        } catch (const std::bad_alloc&) {
            return E_OUTOFMEMORY;
        }
    }

    /** Executes list contents in order and associates each allocator with its final GPU point. */
    public:void ExecuteCommandLists(UINT count, ID3D12CommandList* const* lists) override {
        return ODX_DRI_CALL(*driOperations, ExecuteCommandLists, count, lists);
    }

    /** Associates the fence's next value with this queue's latest DRM submission. */
    public:HRESULT Signal(ID3D12Fence* target, UINT64 value) override {
        return ODX_DRI_CALL(*driOperations, Signal, target, value);
    }

    /** Copies one padded BGRA8 upload into the texture revision consumed by Xe. */
    private:HRESULT execute(const Upload& command) {
        auto& tex = command.destination->texture;
        const auto& layout = command.layout.Footprint;
        const auto start = command.layout.Offset;
        const auto& source = command.source->bytes;
        const UINT64 row = UINT64(layout.Width) * 4;
        const UINT64 extent = layout.Height ? UINT64(layout.RowPitch) * (layout.Height - 1) + row : 0;
        // Validate stride, bounds, resource states and formats before copying.
        if (tex.pixels.empty() || command.source->state != D3D12_RESOURCE_STATE_GENERIC_READ ||
            command.destination->state != D3D12_RESOURCE_STATE_COPY_DEST ||
            layout.Format != DXGI_FORMAT_B8G8R8A8_UNORM || layout.Depth != 1 ||
            layout.Width != tex.width || layout.Height != tex.height ||
            layout.RowPitch < row || layout.RowPitch % 256 || start % 512 ||
            start > source.size() || extent > source.size() - start) return E_INVALIDARG;
        // Upload rows may be padded while the sampler expects tightly packed source pixels.
        for (UINT y = 0; y < tex.height; ++y) {
            std::memcpy(tex.pixels.data() + size_t(y) * tex.width,
                        source.data() + start + size_t(y) * layout.RowPitch, row);
        }
        ++tex.revision;
        return S_OK;
    }

    /** Applies a resource transition and submits a completed rendering pass to Xe. */
    private:HRESULT execute(const Barrier& command) {
        auto& resource = *command.resource;
        // States are checked at execution, after earlier submitted transitions.
        if (resource.state != command.before) return E_INVALIDARG;
        HRESULT result = S_OK;
        // Returning a color buffer to PRESENT closes the Xe render batch.
        if (resource.target) {
            // A queue cannot render into a different queue's swap-chain storage.
            if (resource.target != bound.lock() || !resource.currentBuffer()) return E_INVALIDARG;
            // The tracked swap-chain states are PRESENT and RENDER_TARGET.
            if (command.before == D3D12_RESOURCE_STATE_RENDER_TARGET && command.after == D3D12_RESOURCE_STATE_PRESENT) {
                result = resource.target->submit();
                // Capture the real queued frame, independently of the later DXGI Present.
                if (SUCCEEDED(result)) latest = {resource.target, resource.target->submitted()};
            } else if (command.before != D3D12_RESOURCE_STATE_PRESENT ||
                       command.after != D3D12_RESOURCE_STATE_RENDER_TARGET) {
                return E_INVALIDARG;
            }
        } else if (command.before != D3D12_RESOURCE_STATE_COPY_DEST ||
                   command.after != D3D12_RESOURCE_STATE_PIXEL_SHADER_RESOURCE ||
                   resource.desc.Format != DXGI_FORMAT_B8G8R8A8_UNORM) {
            return E_INVALIDARG;
        }
        // A failed submission leaves the resource in its last valid state.
        if (SUCCEEDED(result)) resource.state = command.after;
        return result;
    }

    /** Records one or both attachment clears on the selected target. */
    private:HRESULT execute(const Clear& command) {
        auto target = bound.lock();
        // Require matching current frame attachments before calling the DRM encoder.
        if (!target || command.color->target != target || !command.color->currentBuffer() ||
            command.color->state != D3D12_RESOURCE_STATE_RENDER_TARGET ||
            (command.clearDepth && (!command.depth || command.depth->state != D3D12_RESOURCE_STATE_DEPTH_WRITE ||
            command.color->desc.Width != command.depth->desc.Width ||
            command.color->desc.Height != command.depth->desc.Height))) return E_INVALIDARG;
        return target->clear(command.clearColor, command.clearDepth, command.pixel, command.z);
    }

    /** Executes the vertex stage and records textured Xe triangles. */
    private:HRESULT execute(const Draw& command) {
        return command.color->target == bound.lock() && command.color->currentBuffer()
            ? drawTriangles(*owner, command) : E_INVALIDARG;
    }

    private:std::shared_ptr<State> owner;
    private:std::weak_ptr<Surface> bound;
    private:Point latest;
};

/** Validates the root layout lowered to Xe's bound constant, texture and sampler inputs. */
bool supportedRoot(const void* bytes, SIZE_T size) {
    vkd3d_shader_versioned_root_signature_desc desc{};
    const vkd3d_shader_code code{bytes, size};
    // Parse with the same standalone DXBC library used by root serialization.
    if (!bytes || !size || vkd3d_shader_parse_root_signature(&code, &desc, nullptr) < 0) return false;
    const std::unique_ptr<vkd3d_shader_versioned_root_signature_desc,
        decltype(&vkd3d_shader_free_root_signature)> retained(&desc, vkd3d_shader_free_root_signature);
    // Only the version implemented by the native graphics path is accepted.
    if (desc.version != VKD3D_SHADER_ROOT_SIGNATURE_VERSION_1_0) return false;
    const auto& root = desc.u.v_1_0;
    // The first parameter is a vertex cbuffer and the second is the pixel resource.
    if (root.parameter_count != 2 || root.static_sampler_count != 1 ||
        root.flags != VKD3D_SHADER_ROOT_SIGNATURE_FLAG_ALLOW_INPUT_ASSEMBLER_INPUT_LAYOUT) return false;
    const auto& vertex = root.parameters[0];
    const auto& pixel = root.parameters[1];
    // Validate actual root types before reading their union members.
    if (vertex.parameter_type != VKD3D_SHADER_ROOT_PARAMETER_TYPE_32BIT_CONSTANTS ||
        vertex.shader_visibility != VKD3D_SHADER_VISIBILITY_VERTEX ||
        vertex.u.constants.shader_register || vertex.u.constants.register_space || vertex.u.constants.value_count != 16 ||
        pixel.parameter_type != VKD3D_SHADER_ROOT_PARAMETER_TYPE_DESCRIPTOR_TABLE ||
        pixel.shader_visibility != VKD3D_SHADER_VISIBILITY_PIXEL ||
        pixel.u.descriptor_table.descriptor_range_count != 1) return false;
    const auto& range = pixel.u.descriptor_table.descriptor_ranges[0];
    const auto& sampler = root.static_samplers[0];
    return range.range_type == VKD3D_SHADER_DESCRIPTOR_TYPE_SRV && range.descriptor_count == 1 &&
           !range.base_shader_register && !range.register_space && !range.descriptor_table_offset &&
           sampler.filter == VKD3D_SHADER_FILTER_MIN_MAG_LINEAR_MIP_POINT &&
           sampler.address_u == VKD3D_SHADER_TEXTURE_ADDRESS_MODE_CLAMP &&
           sampler.address_v == VKD3D_SHADER_TEXTURE_ADDRESS_MODE_CLAMP &&
           sampler.address_w == VKD3D_SHADER_TEXTURE_ADDRESS_MODE_CLAMP &&
           sampler.shader_visibility == VKD3D_SHADER_VISIBILITY_PIXEL &&
           !sampler.shader_register && !sampler.register_space && !sampler.mip_lod_bias &&
           sampler.min_lod == 0 && sampler.max_lod >= 0;
}

/** Checks the two active input attributes of the Xe graphics path. */
bool supportedLayout(const D3D12_INPUT_LAYOUT_DESC& layout) {
    // The two supported semantics are bound to input registers zero and one.
    if (layout.NumElements != 2 || !layout.pInputElementDescs) return false;
    const auto* elements = layout.pInputElementDescs;
    constexpr const char* names[]{"POSITION", "TEXCOORD"};
    constexpr DXGI_FORMAT formats[]{DXGI_FORMAT_R32G32B32_FLOAT, DXGI_FORMAT_R32G32_FLOAT};
    // Compare both semantic metadata and byte offsets.
    for (unsigned i = 0; i < 2; ++i) {
        const auto& e = elements[i];
        // Only per-vertex inputs from the first buffer are mapped by this assembler.
        if (!e.SemanticName || std::strcmp(e.SemanticName, names[i]) || e.SemanticIndex || e.InputSlot ||
            e.Format != formats[i] || e.AlignedByteOffset != i * 12 || e.InstanceDataStepRate ||
            e.InputSlotClass != D3D12_INPUT_CLASSIFICATION_PER_VERTEX_DATA) return false;
    }
    return true;
}

class Device final : public Object<ID3D12Device, Device> {
    /** Borrows the OpenDX render-node adapter until the application exits. */
    public:explicit Device(const gpu::Adapter& adapter)
        : Object(generationFor(adapter)), owner(std::make_shared<State>(adapter, shader::selectCompiler(
            adapter.driver == gpu::Driver::i915 ? shader::Driver::i915 : shader::Driver::xe, adapter.graphicsIp))) {
        // Emit optional statistics separately from the CPU and GPU fence counters.
        if (std::getenv("OPENDX_DRM_STATS")) {
            g_printerr("OpenDX d3d12: driver=%s generation=%s graphics_ip=%u renderer=%s\n",
                       adapter.driver == gpu::Driver::i915 ? "i915" : "xe", owner->compiler.generation(),
                       adapter.graphicsIp, adapter.encoder == gpu::Encoder::cpu ? "cpu" : "gpu");
        }
    }

#include "dri/generic/native/Device.inc"

    /** Creates a direct queue on the validated Xe engine. */
    public:HRESULT CreateCommandQueue(const D3D12_COMMAND_QUEUE_DESC* desc, REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, CreateCommandQueue, desc, iid, output);
    }

    /** Creates a monotonic timeline fence. */
    public:HRESULT CreateFence(UINT64 initial, D3D12_FENCE_FLAGS flags, REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, CreateFence, initial, flags, iid, output);
    }

    /** Allocates direct-list recording storage. */
    public:HRESULT CreateCommandAllocator(D3D12_COMMAND_LIST_TYPE type, REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, CreateCommandAllocator, type, iid, output);
    }

    /** Creates an initially open graphics command list. */
    public:HRESULT CreateCommandList(UINT mask, D3D12_COMMAND_LIST_TYPE type, ID3D12CommandAllocator* storage,
                                      ID3D12PipelineState* state, REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, CreateCommandList, mask, type, storage, state, iid, output);
    }

    /** Allocates RTV, DSV or shader resource handles local to this device. */
    public:HRESULT CreateDescriptorHeap(const D3D12_DESCRIPTOR_HEAP_DESC* desc, REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, CreateDescriptorHeap, desc, iid, output);
    }

    /** Native descriptor tokens advance by one logical descriptor. */
    public:UINT GetDescriptorHandleIncrementSize(D3D12_DESCRIPTOR_HEAP_TYPE argument0) override {
        return ODX_DRI_CALL(*driOperations, GetDescriptorHandleIncrementSize, argument0);
    }

    /** Parses and validates the serialized root signature. */
    public:HRESULT CreateRootSignature(UINT mask, const void* bytes, SIZE_T size, REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, CreateRootSignature, mask, bytes, size, iid, output);
    }

    /** Prepares the decoded vertex program and the supported pixel pipeline. */
    public:HRESULT CreateGraphicsPipelineState(const D3D12_GRAPHICS_PIPELINE_STATE_DESC* desc,
                                                REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, CreateGraphicsPipelineState, desc, iid, output);
    }

    /** Creates an upload buffer, a single BGRA texture or a D24 depth resource. */
    public:HRESULT CreateCommittedResource(const D3D12_HEAP_PROPERTIES* heap, D3D12_HEAP_FLAGS flags,
        const D3D12_RESOURCE_DESC* desc, D3D12_RESOURCE_STATES state, const D3D12_CLEAR_VALUE* value,
        REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, CreateCommittedResource, heap, flags, desc, state, value, iid, output);
    }

    /** Calculates the padded single-subresource BGRA8 upload layout. */
    public:void GetCopyableFootprints(const D3D12_RESOURCE_DESC* desc, UINT first, UINT count, UINT64 base,
        D3D12_PLACED_SUBRESOURCE_FOOTPRINT* layout, UINT* rows, UINT64* rowSize, UINT64* total) override {
        return ODX_DRI_CALL(*driOperations, GetCopyableFootprints, desc, first, count, base, layout, rows, rowSize, total);
    }

    /** Writes a render-target view of a DXGI backbuffer. */
    public:void CreateRenderTargetView(ID3D12Resource* source, const D3D12_RENDER_TARGET_VIEW_DESC* desc,
                                       D3D12_CPU_DESCRIPTOR_HANDLE handle) override {
        return ODX_DRI_CALL(*driOperations, CreateRenderTargetView, source, desc, handle);
    }

    /** Writes the implicit D24 depth view. */
    public:void CreateDepthStencilView(ID3D12Resource* source, const D3D12_DEPTH_STENCIL_VIEW_DESC* desc,
                                       D3D12_CPU_DESCRIPTOR_HANDLE handle) override {
        return ODX_DRI_CALL(*driOperations, CreateDepthStencilView, source, desc, handle);
    }

    /** Writes the identity-swizzled SRV used by the sample pixel shader. */
    public:void CreateShaderResourceView(ID3D12Resource* source, const D3D12_SHADER_RESOURCE_VIEW_DESC* desc,
                                          D3D12_CPU_DESCRIPTOR_HANDLE handle) override {
        return ODX_DRI_CALL(*driOperations, CreateShaderResourceView, source, desc, handle);
    }

    /** Reports execution and fence failure recorded on this device. */
    public:HRESULT GetDeviceRemovedReason() override {
        return ODX_DRI_CALL(*driOperations, GetDeviceRemovedReason);
    }

    /** Clears an output slot when validation rejects an object description. */
    private:static HRESULT reject(void** output) {
        // Match the other factory entry points' null-output contract.
        if (output) *output = nullptr;
        return E_INVALIDARG;
    }

    /** Checks that a resource was created on this device. */
    private:Resource* get(ID3D12Resource* object) const {
        auto* resource = dynamic_cast<Resource*>(object);
        return resource && resource->owner == owner ? resource : nullptr;
    }

    private:std::shared_ptr<State> owner;
};

/** Finds the DXGI adapter and selects its Intel encoder and shader generation. */
std::optional<gpu::Adapter> selectAdapter(IDXGIAdapter* requested) {
    auto* runtime = OpenDX::getInstance();
    // Native D3D12 uses OpenDX's selected, opened adapter list.
    if (!runtime) return std::nullopt;
    DXGI_ADAPTER_DESC desc{};
    // An explicit adapter must provide its stable PCI-based LUID.
    if (requested && FAILED(requested->GetDesc(&desc))) return std::nullopt;
    // Preserve the OpenDX adapter order for an implicit selection.
    for (int index = 0; ; ++index) {
        const int fd = runtime->getDevice(index).fd;
        // A negative descriptor ends enumeration.
        if (fd < 0) return std::nullopt;
        // Match the explicitly selected adapter by BDF rather than just its model.
        if (requested) {
            drmDevicePtr gpu = nullptr;
            // An unidentifiable adapter cannot match an explicit selection.
            if (drmGetDevice2(fd, 0, &gpu)) continue;
            const auto* pci = gpu->bustype == DRM_BUS_PCI ? gpu->businfo.pci : nullptr;
            const bool match = pci && desc.AdapterLuid.HighPart == pci->domain && desc.AdapterLuid.LowPart ==
                (uint32_t(pci->bus) << 8 | uint32_t(pci->dev) << 3 | uint32_t(pci->func));
            drmFreeDevice(&gpu);
            // Leave other GPUs undisturbed.
            if (!match) continue;
        }
        gpu::Adapter adapter{};
        // Accept either Intel driver, including the portable CPU execution path.
        if (gpu::detectIntelAdapter(fd, adapter)) return adapter;
    }
}

} // namespace
} // namespace odx::d3d12

/** Performs the public D3D12 adapter selection and creates the native device. */
#include "dri/generic/native/D3D12CreateDevice.inc"

extern "C" HRESULT D3D12CreateDevice(IDXGIAdapter* adapter, D3D_FEATURE_LEVEL level, REFIID iid, void** output) {
    return ODX_DRI_EXPORT(d3d12, D3D12CreateDevice, adapter, level, iid, output);
}
