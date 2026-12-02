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

/** Implements the native SDK's COM prefix without adding virtual destructor slots. */
template<class Interface, class Derived>
class Object : public Interface {
    /** Returns the concrete interface with one new reference. */
    public:HRESULT QueryInterface(REFIID iid, void** output) override {
        // Failed interface queries clear the caller's output.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Every object also exposes the common COM prefix.
        if (!matches(iid, Interface::interfaceId) && !matches(iid, gpu::unknownId)) return E_NOINTERFACE;
        *output = static_cast<Interface*>(this);
        AddRef();
        return S_OK;
    }
    /** Retains the requested interface. */
    public:ULONG AddRef() override { return ++refs; }
    /** Destroys the concrete object on its final release. */
    public:ULONG Release() override {
        const auto left = --refs;
        // Destroy through the concrete type to preserve the interface layout.
        if (!left) delete static_cast<Derived*>(this);
        return left;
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
        : owner(std::move(owner)), desc(desc), state(initial), target(std::move(target)),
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

    /** Exposes the upload buffer while the caller owns the resource. */
    public:HRESULT Map(UINT subresource, const D3D12_RANGE* range, void** output) override {
        // Mapping applies only to subresource zero of a CPU-visible upload buffer.
        if (!output) return E_POINTER;
        *output = nullptr;
        // The read range may be empty, but cannot point outside the buffer.
        if (subresource || !address || (range && (range->Begin > range->End || range->End > bytes.size()))) {
            return E_INVALIDARG;
        }
        *output = bytes.data();
        return S_OK;
    }

    /** Upload buffers remain coherently mapped for their full lifetime. */
    public:void Unmap(UINT, const D3D12_RANGE*) override {}

    /** Returns the device-local token for an upload address. */
    public:D3D12_GPU_VIRTUAL_ADDRESS GetGPUVirtualAddress() override { return address; }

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
        : owner(std::move(owner)), start(this->owner->nextDescriptor), desc(desc) {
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

    /** Returns the first CPU descriptor handle. */
    public:D3D12_CPU_DESCRIPTOR_HANDLE GetCPUDescriptorHandleForHeapStart() override { return {start}; }

    /** Returns a GPU descriptor handle only for a shader-visible heap. */
    public:D3D12_GPU_DESCRIPTOR_HANDLE GetGPUDescriptorHandleForHeapStart() override {
        return {desc.Flags == D3D12_DESCRIPTOR_HEAP_FLAG_SHADER_VISIBLE ? start : 0};
    }

    public:std::shared_ptr<State> owner;
    public:const UINT64 start;
    public:const D3D12_DESCRIPTOR_HEAP_DESC desc;
};

class Root final : public Object<ID3D12RootSignature, Root> {
    /** Constructs a root layout validated by the device. */
    public:explicit Root(std::shared_ptr<State> owner) : owner(std::move(owner)) {}
    public:std::shared_ptr<State> owner;
};

class Pipeline final : public Object<ID3D12PipelineState, Pipeline> {
    /** Retains a root layout and owns the decoded shader instructions. */
    public:Pipeline(Root& root, shader::Program program) : root(root), program(std::move(program)) {
        root.AddRef();
    }
    /** Releases the root layout used by this pipeline. */
    public:~Pipeline() { root.Release(); }
    public:Root& root;
    public:const shader::Program program;
};

class Allocator final : public Object<ID3D12CommandAllocator, Allocator> {
    /** Associates reusable recording storage with one native device. */
    public:explicit Allocator(std::shared_ptr<State> owner) : owner(std::move(owner)) {}
    /** Allows allocator reuse only after the GPU consumed its last submission. */
    public:HRESULT Reset() override {
        const auto status = point.poll();
        // The application must wait before resetting a busy allocator.
        if (status != S_OK) return E_FAIL;
        ++generation;
        return S_OK;
    }
    public:std::shared_ptr<State> owner;
    public:Point point;
    public:UINT64 generation = 0;
};

class Fence final : public Object<ID3D12Fence, Fence> {
    /** Initializes a timeline value that needs no GPU work. */
    public:Fence(std::shared_ptr<State> owner, UINT64 value) : owner(std::move(owner)), value(value) {}

    /** Polls ordered signal points without advancing past incomplete GPU work. */
    public:UINT64 GetCompletedValue() override {
        // Check points in queue order, including separate swap chains.
        while (!points.empty()) {
            const auto status = points.front().point.poll();
            // Propagate the underlying DRM fence failure to the device.
            if (FAILED(status)) owner->fail("completion fence failed");
            // Stop at the first incomplete queue signal.
            if (status != S_OK) break;
            value = points.front().value;
            points.pop_front();
        }
        return FAILED(owner->error) ? UINT64_MAX : value;
    }

    /** Implements the null-event form used for synchronous waits in the cube. */
    public:HRESULT SetEventOnCompletion(UINT64 requested, void* event) override {
        // The first native path has no Win32 event dependency.
        if (event) return E_NOTIMPL;
        const auto completed = GetCompletedValue();
        // A removed device cannot acknowledge a new signal.
        if (completed == UINT64_MAX) return owner->error;
        // Completed requests return without a GPU wait.
        if (completed >= requested) return S_OK;
        const auto found = std::find_if(points.begin(), points.end(),
            [requested](const Signal& signal) { return signal.value >= requested; });
        // This synchronous subset expects a GPU signal to have already been enqueued.
        if (found == points.end()) return E_INVALIDARG;
        // The selected frame must complete before the wait returns.
        if (FAILED(found->point.wait())) owner->fail("fence wait failed");
        return GetCompletedValue() != UINT64_MAX && value >= requested ? S_OK : E_FAIL;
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
        : owner(std::move(owner)), allocator(allocator), pipeline(pipeline), generation(allocator->generation) {
        commands.reserve(8);
    }

    /** Validates and closes the list for execution. */
    public:HRESULT Close() override {
        // An invalid call during recording makes this list unexecutable.
        if (!recording) return E_FAIL;
        recording = false;
        return valid ? S_OK : E_INVALIDARG;
    }

    /** Clears the previous commands and bindings without reallocating the list. */
    public:HRESULT Reset(ID3D12CommandAllocator* next, ID3D12PipelineState* state) override {
        auto* storage = dynamic_cast<Allocator*>(next);
        auto* pso = dynamic_cast<Pipeline*>(state);
        // Reset requires a closed list and an idle allocator owned by the same device.
        if (recording || !storage || storage->owner != owner || storage->point.poll() != S_OK ||
            (state && (!pso || pso->root.owner != owner))) return E_INVALIDARG;
        commands.clear();
        allocator = storage;
        pipeline = pso;
        generation = storage->generation;
        recording = valid = true;
        rt = depth = texture = nullptr;
        root = nullptr;
        heap = nullptr;
        topology = static_cast<D3D_PRIMITIVE_TOPOLOGY>(0);
        viewport = {};
        scissor = {};
        vertices = {};
        constants = {};
        return S_OK;
    }

    /** Appends validated whole-resource transitions in caller order. */
    public:void ResourceBarrier(UINT count, const D3D12_RESOURCE_BARRIER* barriers) override {
        // Only explicit whole-resource transitions are used by this path.
        if (!barriers) { valid = false; return; }
        // Capture a copy before the caller's barrier array goes out of scope.
        for (UINT i = 0; i < count; ++i) {
            const auto& barrier = barriers[i];
            const auto& t = barrier.Transition;
            auto* resource = get(t.pResource);
            // State is checked on execution, after all earlier commands.
            if (!resource || barrier.Type != D3D12_RESOURCE_BARRIER_TYPE_TRANSITION || barrier.Flags ||
                t.Subresource != D3D12_RESOURCE_BARRIER_ALL_SUBRESOURCES) { valid = false; return; }
            record(Barrier{resource, t.StateBefore, t.StateAfter});
        }
    }

    /** Captures a full upload from a padded footprint to texture subresource zero. */
    public:void CopyTextureRegion(const D3D12_TEXTURE_COPY_LOCATION* dst, UINT x, UINT y, UINT z,
                                    const D3D12_TEXTURE_COPY_LOCATION* source, const D3D12_BOX* box) override {
        // Bounds and placement are validated before reading the upload bytes.
        if (!dst || !source || x || y || z || box || dst->Type != D3D12_TEXTURE_COPY_TYPE_SUBRESOURCE_INDEX ||
            dst->SubresourceIndex || source->Type != D3D12_TEXTURE_COPY_TYPE_PLACED_FOOTPRINT) {
            valid = false;
            return;
        }
        auto* from = get(source->pResource);
        auto* to = get(dst->pResource);
        // Both resources must belong to the same command device.
        if (!from || !to) { valid = false; return; }
        record(Upload{from, to, source->PlacedFootprint});
    }

    /** Binds one current color buffer and one full depth surface. */
    public:void OMSetRenderTargets(UINT count, const D3D12_CPU_DESCRIPTOR_HANDLE* color, BOOL,
                                    const D3D12_CPU_DESCRIPTOR_HANDLE* z) override {
        rt = count == 1 && color ? owner->view(color->ptr, D3D12_DESCRIPTOR_HEAP_TYPE_RTV) : nullptr;
        depth = z ? owner->view(z->ptr, D3D12_DESCRIPTOR_HEAP_TYPE_DSV) : nullptr;
        valid &= rt && depth;
    }

    /** Records an opaque, full color clear. */
    public:void ClearRenderTargetView(D3D12_CPU_DESCRIPTOR_HANDLE handle, const float color[4],
                                     UINT rects, const D3D12_RECT*) override {
        auto* resource = owner->view(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_RTV);
        // The shared Xe backend takes full attachment clears.
        if (!resource || !color || rects || !std::all_of(color, color + 4, [](float c) { return std::isfinite(c); })) {
            valid = false;
            return;
        }
        record(Clear{resource, nullptr, true, false, packColor(color), 1});
    }

    /** Combines adjacent color and depth clears for the bound surface. */
    public:void ClearDepthStencilView(D3D12_CPU_DESCRIPTOR_HANDLE handle, D3D12_CLEAR_FLAGS flags, float z,
                                      UINT8, UINT rects, const D3D12_RECT*) override {
        auto* resource = owner->view(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_DSV);
        // The initial pipeline uses D24 depth, with no stencil writes.
        if (!rt || !resource || flags != D3D12_CLEAR_FLAG_DEPTH || !(z >= 0 && z <= 1) || rects) {
            valid = false;
            return;
        }
        auto* previous = commands.empty() ? nullptr : std::get_if<Clear>(&commands.back());
        // Joining adjacent clears lets the renderer preserve its dirty-region optimization.
        if (recording && previous && previous->color == rt && !previous->clearDepth) {
            previous->depth = resource;
            previous->clearDepth = true;
            previous->z = z;
            return;
        }
        record(Clear{rt, resource, false, true, 0, z});
    }

    /** Captures the pipeline's viewport. */
    public:void RSSetViewports(UINT count, const D3D12_VIEWPORT* view) override {
        // Multi-viewport draws are not implemented in this initial path.
        if (count != 1 || !view) { valid = false; return; }
        viewport = *view;
    }

    /** Captures a single scissor rectangle. */
    public:void RSSetScissorRects(UINT count, const D3D12_RECT* rect) override {
        // The renderer validates this extent before executing the draw.
        if (count != 1 || !rect) { valid = false; return; }
        scissor = *rect;
    }

    /** Selects the shader-visible SRV heap. */
    public:void SetDescriptorHeaps(UINT count, ID3D12DescriptorHeap* const* heaps) override {
        heap = count == 1 && heaps ? dynamic_cast<Heap*>(heaps[0]) : nullptr;
        valid &= heap && heap->owner == owner && heap->desc.Type == D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV &&
                 heap->desc.Flags == D3D12_DESCRIPTOR_HEAP_FLAG_SHADER_VISIBLE;
        texture = nullptr;
    }

    /** Binds a device-owned root signature. */
    public:void SetGraphicsRootSignature(ID3D12RootSignature* signature) override {
        root = dynamic_cast<Root*>(signature);
        valid &= root && root->owner == owner;
        texture = nullptr;
        constants = {};
    }

    /** Copies caller-owned DWORDs into the graphics root parameters. */
    public:void SetGraphicsRoot32BitConstants(UINT slot, UINT count, const void* values, UINT offset) override {
        // Only the 16 DWORDs of root parameter zero are supported.
        if (!root || slot || !values || offset > 16 || count > 16 - offset) { valid = false; return; }
        std::memcpy(reinterpret_cast<unsigned char*>(constants.data()) + offset * 4, values, count * 4);
    }

    /** Binds one SRV descriptor within the selected shader-visible heap. */
    public:void SetGraphicsRootDescriptorTable(UINT slot, D3D12_GPU_DESCRIPTOR_HANDLE handle) override {
        // DXBC pixel sampling is supplied by t0 in root parameter one.
        if (!root || !heap || slot != 1 || handle.ptr < heap->start ||
            handle.ptr - heap->start >= heap->desc.NumDescriptors) { valid = false; return; }
        texture = owner->view(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV);
        valid &= texture != nullptr;
    }

    /** Sets the topology used by the subsequent draw. */
    public:void IASetPrimitiveTopology(D3D_PRIMITIVE_TOPOLOGY value) override { topology = value; }

    /** Captures the single interleaved POSITION/TEXCOORD stream. */
    public:void IASetVertexBuffers(UINT slot, UINT count, const D3D12_VERTEX_BUFFER_VIEW* views) override {
        // This pipeline has one vertex binding.
        if (slot || count != 1 || !views) { valid = false; return; }
        vertices = *views;
    }

    /** Captures the current shader, attachments and draw state. */
    public:void DrawInstanced(UINT count, UINT instances, UINT first, UINT firstInstance) override {
        // The initial cube path renders one non-indexed triangle-list instance.
        if (!rt || !depth || !texture || !pipeline || root != &pipeline->root || instances != 1 ||
            firstInstance || !count || count % 3 || topology != D3D_PRIMITIVE_TOPOLOGY_TRIANGLELIST ||
            viewport.TopLeftX || viewport.TopLeftY || viewport.MinDepth != 0 || viewport.MaxDepth != 1 ||
            viewport.Width != rt->desc.Width || viewport.Height != rt->desc.Height ||
            scissor.left || scissor.top || scissor.right != static_cast<LONG>(rt->desc.Width) ||
            scissor.bottom != static_cast<LONG>(rt->desc.Height)) {
            valid = false;
            return;
        }
        record(Draw{rt, depth, texture, pipeline, vertices, first, count, constants, viewport});
    }

    /** Allows the queue to validate the original command-list base interface. */
    public:HRESULT QueryInterface(REFIID iid, void** output) override {
        return Object::QueryInterface(matches(iid, ID3D12CommandList::interfaceId) ?
                                     &ID3D12GraphicsCommandList::interfaceId : iid, output);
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
    public:explicit Queue(std::shared_ptr<State> owner) : owner(std::move(owner)) {}

    /** Exposes the DXGI bridge while keeping its methods out of the public queue API. */
    public:HRESULT QueryInterface(REFIID iid, void** output) override {
        // The bridge has a separate interface pointer on the same object.
        if (!matches(iid, gpu::swapQueueId)) return Object::QueryInterface(iid, output);
        // A supported query still needs caller-owned storage.
        if (!output) return E_POINTER;
        *output = static_cast<gpu::SwapQueue*>(this);
        AddRef();
        return S_OK;
    }

    /** Retains both interface views of the same queue. */
    public:ULONG AddRef() override { return Object::AddRef(); }

    /** Releases either interface view through the same reference count. */
    public:ULONG Release() override { return Object::Release(); }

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
        // An invalid queue cannot accept subsequent GPU work.
        if (FAILED(owner->error)) return;
        // Validate the list array before inspecting its entries.
        if (!count || !lists) { owner->fail("missing command lists"); return; }
        try {
            // The first direct path serializes list parsing and submits actual Xe batches in order.
            for (UINT i = 0; i < count; ++i) {
                auto* list = dynamic_cast<List*>(lists[i]);
                // Resetting the allocator invalidates previously recorded commands.
                if (!list || list->owner != owner || list->recording || !list->valid ||
                    list->generation != list->allocator->generation || list->allocator->point.poll() != S_OK) {
                    owner->fail("invalid command list or busy allocator");
                    return;
                }
                // Commands affect resource state in the same order they were recorded.
                for (const auto& command : list->commands) {
                    const auto result = std::visit([this](const auto& packet) { return execute(packet); }, command);
                    // A void ExecuteCommandLists call reports asynchronous errors via device removal.
                    if (FAILED(result)) {
                        owner->fail("command execution");
                        return;
                    }
                }
                list->allocator->point = latest;
            }
        } catch (const std::bad_alloc&) {
            owner->fail("command execution allocation");
        }
    }

    /** Associates the fence's next value with this queue's latest DRM submission. */
    public:HRESULT Signal(ID3D12Fence* target, UINT64 value) override {
        auto* fence = dynamic_cast<Fence*>(target);
        // A failed queue cannot report synthetic completion.
        if (FAILED(owner->error)) return owner->error;
        return fence && fence->owner == owner ? fence->signal(value, latest) : E_INVALIDARG;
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
        : owner(std::make_shared<State>(adapter, shader::selectCompiler(
            adapter.driver == gpu::Driver::i915 ? shader::Driver::i915 : shader::Driver::xe, adapter.graphicsIp))) {
        // Emit optional statistics separately from the CPU and GPU fence counters.
        if (std::getenv("OPENDX_DRM_STATS")) {
            g_printerr("OpenDX d3d12: driver=%s generation=%s graphics_ip=%u renderer=%s\n",
                       adapter.driver == gpu::Driver::i915 ? "i915" : "xe", owner->compiler.generation(),
                       adapter.graphicsIp, adapter.encoder == gpu::Encoder::cpu ? "cpu" : "gpu");
        }
    }

    /** Creates a direct queue on the validated Xe engine. */
    public:HRESULT CreateCommandQueue(const D3D12_COMMAND_QUEUE_DESC* desc, REFIID iid, void** output) override {
        // Compute, copy and non-default priorities are outside this path.
        if (!desc || desc->Type != D3D12_COMMAND_LIST_TYPE_DIRECT || desc->Flags || desc->Priority || desc->NodeMask > 1) {
            return reject(output);
        }
        return create<Queue>(iid, output, owner);
    }

    /** Creates a monotonic timeline fence. */
    public:HRESULT CreateFence(UINT64 initial, D3D12_FENCE_FLAGS flags, REFIID iid, void** output) override {
        // Only local timeline fences are supported.
        if (flags) return reject(output);
        return create<Fence>(iid, output, owner, initial);
    }

    /** Allocates direct-list recording storage. */
    public:HRESULT CreateCommandAllocator(D3D12_COMMAND_LIST_TYPE type, REFIID iid, void** output) override {
        // The allocator and subsequent queue use the same list type.
        if (type != D3D12_COMMAND_LIST_TYPE_DIRECT) return reject(output);
        return create<Allocator>(iid, output, owner);
    }

    /** Creates an initially open graphics command list. */
    public:HRESULT CreateCommandList(UINT mask, D3D12_COMMAND_LIST_TYPE type, ID3D12CommandAllocator* storage,
                                      ID3D12PipelineState* state, REFIID iid, void** output) override {
        auto* allocator = dynamic_cast<Allocator*>(storage);
        auto* pipeline = dynamic_cast<Pipeline*>(state);
        // Verify ownership before retaining recording state.
        if (mask > 1 || type != D3D12_COMMAND_LIST_TYPE_DIRECT || !allocator ||
            allocator->owner != owner || allocator->point.poll() != S_OK ||
            (state && (!pipeline || pipeline->root.owner != owner))) return reject(output);
        return create<List>(iid, output, owner, allocator, pipeline);
    }

    /** Allocates RTV, DSV or shader resource handles local to this device. */
    public:HRESULT CreateDescriptorHeap(const D3D12_DESCRIPTOR_HEAP_DESC* desc, REFIID iid, void** output) override {
        // Validate queue-visible heap types and constrain allocation sizes.
        if (!desc || !desc->NumDescriptors || desc->NumDescriptors > 1024 || desc->NodeMask > 1 ||
            (desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_RTV && desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_DSV &&
             desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV) ||
            (desc->Flags && (desc->Flags != D3D12_DESCRIPTOR_HEAP_FLAG_SHADER_VISIBLE ||
                            desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV))) return reject(output);
        return create<Heap>(iid, output, owner, *desc);
    }

    /** Native descriptor tokens advance by one logical descriptor. */
    public:UINT GetDescriptorHandleIncrementSize(D3D12_DESCRIPTOR_HEAP_TYPE) override { return 1; }

    /** Parses and validates the serialized root signature. */
    public:HRESULT CreateRootSignature(UINT mask, const void* bytes, SIZE_T size, REFIID iid, void** output) override {
        // Do not create a GPU pipeline with an unsupported constant or texture layout.
        if (mask > 1 || !supportedRoot(bytes, size)) return reject(output);
        return create<Root>(iid, output, owner);
    }

    /** Prepares the decoded vertex program and the supported pixel pipeline. */
    public:HRESULT CreateGraphicsPipelineState(const D3D12_GRAPHICS_PIPELINE_STATE_DESC* desc,
                                                REFIID iid, void** output) override {
        // Clear the output even when shader decoding throws or rejects the pipeline.
        if (!output) return E_POINTER;
        *output = nullptr;
        auto* root = desc ? dynamic_cast<Root*>(desc->pRootSignature) : nullptr;
        // Accept the single-target, opaque, depth-tested textured pipeline.
        if (!root || root->owner != owner || !supportedLayout(desc->InputLayout) ||
            desc->NumRenderTargets != 1 || desc->RTVFormats[0] != DXGI_FORMAT_B8G8R8A8_UNORM ||
            desc->DSVFormat != DXGI_FORMAT_D24_UNORM_S8_UINT || desc->SampleDesc.Count != 1 || desc->SampleDesc.Quality ||
            desc->SampleMask != UINT_MAX || desc->PrimitiveTopologyType != D3D12_PRIMITIVE_TOPOLOGY_TYPE_TRIANGLE ||
            desc->RasterizerState.FillMode != D3D12_FILL_MODE_SOLID || desc->RasterizerState.CullMode != D3D12_CULL_MODE_NONE ||
            !desc->RasterizerState.DepthClipEnable || desc->RasterizerState.DepthBias ||
            desc->RasterizerState.DepthBiasClamp || desc->RasterizerState.SlopeScaledDepthBias ||
            desc->RasterizerState.MultisampleEnable || desc->RasterizerState.ForcedSampleCount ||
            desc->RasterizerState.ConservativeRaster ||
            !desc->DepthStencilState.DepthEnable || desc->DepthStencilState.StencilEnable ||
            desc->DepthStencilState.DepthFunc != D3D12_COMPARISON_FUNC_LESS_EQUAL ||
            desc->DepthStencilState.DepthWriteMask != D3D12_DEPTH_WRITE_MASK_ALL ||
            desc->BlendState.AlphaToCoverageEnable || desc->BlendState.RenderTarget[0].BlendEnable ||
            desc->BlendState.RenderTarget[0].LogicOpEnable ||
            desc->BlendState.RenderTarget[0].RenderTargetWriteMask != D3D12_COLOR_WRITE_ENABLE_ALL) return E_NOTIMPL;
        try {
            shader::Program program;
            // Validate the bytecode using the selected generation's compiler class.
            if (!owner->compiler.prepare({desc->VS.pShaderBytecode, desc->VS.BytecodeLength},
                                         {desc->PS.pShaderBytecode, desc->PS.BytecodeLength}, program)) {
                return E_NOTIMPL;
            }
            return create<Pipeline>(iid, output, *root, std::move(program));
        } catch (const std::bad_alloc&) {
            return E_OUTOFMEMORY;
        }
    }

    /** Creates an upload buffer, a single BGRA texture or a D24 depth resource. */
    public:HRESULT CreateCommittedResource(const D3D12_HEAP_PROPERTIES* heap, D3D12_HEAP_FLAGS flags,
        const D3D12_RESOURCE_DESC* desc, D3D12_RESOURCE_STATES state, const D3D12_CLEAR_VALUE* value,
        REFIID iid, void** output) override {
        // Limit allocations to supported heaps, subresources and sample counts.
        if (!heap || flags || !desc || !desc->Width || !desc->Height || desc->MipLevels != 1 ||
            desc->DepthOrArraySize != 1 || desc->SampleDesc.Count != 1 || desc->SampleDesc.Quality) return reject(output);
        const bool upload = desc->Dimension == D3D12_RESOURCE_DIMENSION_BUFFER && heap->Type == D3D12_HEAP_TYPE_UPLOAD &&
            state == D3D12_RESOURCE_STATE_GENERIC_READ && desc->Layout == D3D12_TEXTURE_LAYOUT_ROW_MAJOR &&
            desc->Format == DXGI_FORMAT_UNKNOWN && desc->Height == 1 && desc->Width <= 64u * 1024u * 1024u &&
            !desc->Flags && !value;
        const bool texture = desc->Dimension == D3D12_RESOURCE_DIMENSION_TEXTURE2D &&
            heap->Type == D3D12_HEAP_TYPE_DEFAULT && desc->Layout == D3D12_TEXTURE_LAYOUT_UNKNOWN;
        const bool sample = texture && desc->Format == DXGI_FORMAT_B8G8R8A8_UNORM &&
            state == D3D12_RESOURCE_STATE_COPY_DEST && !desc->Flags && !value &&
            desc->Width <= maxTextureEdge && desc->Height <= maxTextureEdge;
        const bool depth = texture && desc->Format == DXGI_FORMAT_D24_UNORM_S8_UINT &&
            state == D3D12_RESOURCE_STATE_DEPTH_WRITE && desc->Flags == D3D12_RESOURCE_FLAG_ALLOW_DEPTH_STENCIL &&
            desc->Width <= 16384 && desc->Height <= 16384 && (!value || value->Format == desc->Format);
        // Backbuffers are created only by the DXGI swap chain.
        if (!upload && !sample && !depth) return reject(output);
        return create<Resource>(iid, output, owner, *desc, state);
    }

    /** Calculates the padded single-subresource BGRA8 upload layout. */
    public:void GetCopyableFootprints(const D3D12_RESOURCE_DESC* desc, UINT first, UINT count, UINT64 base,
        D3D12_PLACED_SUBRESOURCE_FOOTPRINT* layout, UINT* rows, UINT64* rowSize, UINT64* total) override {
        // Unsupported input reports the official sentinel byte count.
        if (total) *total = UINT64_MAX;
        // The sample uses only the first full BGRA8 subresource.
        if (!desc || first || count != 1 || desc->Format != DXGI_FORMAT_B8G8R8A8_UNORM ||
            desc->Width > maxTextureEdge || desc->Height > maxTextureEdge || !desc->Width ||
            !desc->Height || base > UINT64_MAX - (1ull << 32)) return;
        const auto row = static_cast<UINT>(desc->Width) * 4;
        const auto pitch = (row + 255) & ~255u;
        const auto start = (base + 511) & ~UINT64(511);
        // Each optional output can be requested independently.
        if (layout) *layout = {start, {desc->Format, static_cast<UINT>(desc->Width), desc->Height, 1, pitch}};
        // The row count equals the texture height for an uncompressed surface.
        if (rows) *rows = desc->Height;
        // The last logical row need not be padded at the end of its allocation.
        if (rowSize) *rowSize = row;
        // Include the aligned offset and all rows before the last one.
        if (total) *total = start + UINT64(pitch) * (desc->Height - 1) + row;
    }

    /** Writes a render-target view of a DXGI backbuffer. */
    public:void CreateRenderTargetView(ID3D12Resource* source, const D3D12_RENDER_TARGET_VIEW_DESC* desc,
                                       D3D12_CPU_DESCRIPTOR_HANDLE handle) override {
        auto* resource = get(source);
        // Only the implicit BGRA8 view of a real renderer-backed surface is supported.
        if (!resource || !resource->target || desc) { owner->fail("invalid render target view"); return; }
        owner->bind(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_RTV, resource);
    }

    /** Writes the implicit D24 depth view. */
    public:void CreateDepthStencilView(ID3D12Resource* source, const D3D12_DEPTH_STENCIL_VIEW_DESC* desc,
                                       D3D12_CPU_DESCRIPTOR_HANDLE handle) override {
        auto* resource = get(source);
        // Stencil view customization is outside the depth-only rendering path.
        if (!resource || resource->desc.Format != DXGI_FORMAT_D24_UNORM_S8_UINT || desc) {
            owner->fail("invalid depth stencil view");
            return;
        }
        owner->bind(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_DSV, resource);
    }

    /** Writes the identity-swizzled SRV used by the sample pixel shader. */
    public:void CreateShaderResourceView(ID3D12Resource* source, const D3D12_SHADER_RESOURCE_VIEW_DESC* desc,
                                          D3D12_CPU_DESCRIPTOR_HANDLE handle) override {
        auto* resource = get(source);
        // An SRV cannot refer to an absent texture or a subresource outside level zero.
        if (!resource || resource->texture.pixels.empty() || !desc || desc->Format != resource->desc.Format ||
            desc->ViewDimension != D3D12_SRV_DIMENSION_TEXTURE2D ||
            desc->Shader4ComponentMapping != D3D12_DEFAULT_SHADER_4_COMPONENT_MAPPING ||
            desc->Texture2D.MipLevels != 1 || desc->Texture2D.MostDetailedMip || desc->Texture2D.PlaneSlice ||
            desc->Texture2D.ResourceMinLODClamp != 0) {
            owner->fail("invalid shader resource view");
            return;
        }
        owner->bind(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV, resource);
    }

    /** Reports execution and fence failure recorded on this device. */
    public:HRESULT GetDeviceRemovedReason() override { return owner->error; }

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
extern "C" HRESULT D3D12CreateDevice(IDXGIAdapter* adapter, D3D_FEATURE_LEVEL level, REFIID iid, void** output) {
    // Query-only calls are permitted without returning an object.
    if (output) *output = nullptr;
    // The initial implementation exposes the feature level used by the cube.
    if (level != D3D_FEATURE_LEVEL_11_0) return E_NOTIMPL;
    try {
        const auto selected = odx::d3d12::selectAdapter(adapter);
        // Unsupported hardware is distinguishable from invalid resource descriptions.
        if (!selected) return DXGI_ERROR_NOT_FOUND;
        return output ? odx::d3d12::create<odx::d3d12::Device>(iid, output, *selected) : S_FALSE;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}
