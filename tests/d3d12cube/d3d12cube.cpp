#include "platform.hpp"
#include <d3d12.h>
#include <d3dcompiler.h>
#include <dxgi1_5.h>

#include "../cube_scene.hpp"
#include "../frame_benchmark.hpp"
#include "cube_shader_source.hpp"

#include <algorithm>
#include <array>
#include <cmath>
#include <climits>
#include <cstdlib>
#include <cstring>

namespace {

using namespace cubeScene;
using Clock = std::chrono::steady_clock;
constexpr char windowClass[] = "OpenDXD3D12Cube";
constexpr char title[] = "OpenDX Direct3D 12 Cube";
constexpr DXGI_FORMAT colorFormat = DXGI_FORMAT_B8G8R8A8_UNORM;
constexpr DXGI_FORMAT depthFormat = DXGI_FORMAT_D24_UNORM_S8_UINT;
constexpr UINT frameCount = 2;
constexpr UINT allocatorCount = 8;
bool minimized = false;
bool destroyed = false;

template<class T>
class Com {
    /** Starts empty before acquiring an interface. */
    public:Com() = default;
    /** Prevents two handles from owning a single COM reference. */
    public:Com(const Com&) = delete;
    /** Keeps the acquired reference with its original owner. */
    public:Com& operator=(const Com&) = delete;
    /** Releases the one reference held by this handle. */
    public:~Com() { reset(); }
    /** Borrows the interface while this handle owns it. */
    public:T* operator->() const { return value; }
    /** Borrows the interface for an API call. */
    public:T* get() const { return value; }
    /** Supplies an empty output slot to an API that returns an owned reference. */
    public:T** put() { reset(); return &value; }
    /** Drops the current reference before reacquiring or resizing. */
    public:void reset() {
        // Empty handles are valid after failed initialization.
        if (value) value->Release();
        value = nullptr;
    }

    private:T* value = nullptr;
};

struct Matrix {
    float m[4][4]{};
};

/** Multiplies two row-vector transforms in application order. */
Matrix multiply(const Matrix& a, const Matrix& b) {
    Matrix output{};
    // Compute each matrix entry as a dot product.
    for (unsigned row = 0; row < 4; ++row) {
        // Keep the output column independent of the contracted axis.
        for (unsigned col = 0; col < 4; ++col) {
            // Accumulate all four products.
            for (unsigned k = 0; k < 4; ++k) output.m[row][col] += a.m[row][k] * b.m[k][col];
        }
    }
    return output;
}

/** Uses the camera, angles and aspect-dependent projection of the D3D9 cube. */
Matrix transform(UINT width, UINT height, double seconds) {
    const float x = 0.45f + float(seconds * 0.71);
    const float y = 0.65f + float(seconds * 1.17);
    const float cx = std::cos(x), sx = std::sin(x), cy = std::cos(y), sy = std::sin(y);
    const Matrix world{{{cy, 0, -sy, 0}, {sx * sy, cx, sx * cy, 0},
                        {cx * sy, -sx, cx * cy, 0}, {0, 0, 0, 1}}};
    const Matrix view{{{1, 0, 0, 0}, {0, 1, 0, 0}, {0, 0, 1, 0}, {0, 0, 5, 1}}};
    const float aspect = float(width) / float(height);
    const float scale = 2.1445069f * std::min(1.0f, aspect);
    constexpr float z = 20.0f / (20.0f - 0.1f);
    const Matrix projection{{{scale / aspect, 0, 0, 0}, {0, scale, 0, 0},
                             {0, 0, z, 1}, {0, 0, -0.1f * z, 0}}};
    return multiply(multiply(world, view), projection);
}

/** Prints an operation and its HRESULT in Debug builds. */
HRESULT checked(const char* operation, HRESULT result) {
#ifdef DEBUG
    // Preserve a silent Release build while retaining the HRESULT for callers.
    if (FAILED(result)) std::fprintf(stderr, "d3d12cube: %s failed (0x%08x)\n", operation,
                                     static_cast<unsigned>(result));
#else
    (void)operation;
#endif
    return result;
}

/** Creates a buffer description for a committed upload heap. */
D3D12_RESOURCE_DESC bufferDesc(UINT64 bytes) {
    D3D12_RESOURCE_DESC description{};
    description.Dimension = D3D12_RESOURCE_DIMENSION_BUFFER;
    description.Width = bytes;
    description.Height = 1;
    description.DepthOrArraySize = 1;
    description.MipLevels = 1;
    description.SampleDesc.Count = 1;
    description.Layout = D3D12_TEXTURE_LAYOUT_ROW_MAJOR;
    return description;
}

/** Creates a default-heap, single-sampled two-dimensional texture description. */
D3D12_RESOURCE_DESC textureDesc(UINT width, UINT height, DXGI_FORMAT format) {
    D3D12_RESOURCE_DESC description{};
    description.Dimension = D3D12_RESOURCE_DIMENSION_TEXTURE2D;
    description.Width = width;
    description.Height = height;
    description.DepthOrArraySize = 1;
    description.MipLevels = 1;
    description.Format = format;
    description.SampleDesc.Count = 1;
    return description;
}

/** Records a full-resource barrier between explicit D3D12 usages. */
void transition(ID3D12GraphicsCommandList& list, ID3D12Resource* resource,
                D3D12_RESOURCE_STATES before, D3D12_RESOURCE_STATES after) {
    D3D12_RESOURCE_BARRIER barrier{};
    barrier.Type = D3D12_RESOURCE_BARRIER_TYPE_TRANSITION;
    barrier.Transition = {resource, D3D12_RESOURCE_BARRIER_ALL_SUBRESOURCES, before, after};
    list.ResourceBarrier(1, &barrier);
}

/** Displays compiler diagnostics only when built with DEBUG. */
void reportShaderMessages(ID3DBlob* messages) {
#ifdef DEBUG
    // Blob data may include both warnings and errors.
    if (messages && messages->GetBufferSize()) {
        std::fwrite(messages->GetBufferPointer(), 1, messages->GetBufferSize(), stderr);
    }
#else
    (void)messages;
#endif
}

struct FrameCommands {
    Com<ID3D12CommandAllocator> allocator;
    UINT64 completion = 0;
};

class Cube {
    /** Drains any submitted frame before destroying the resources it references. */
    public:~Cube() {
        // Failed initialization may have stopped before creating the fence.
        if (fence.get()) wait(lastFence);
    }

    /** Creates the device, pipeline, texture and window swap chain in dependency order. */
    public:HRESULT initialize(HWND window, UINT width, UINT height, bool reverse) {
        HRESULT result = CreateDXGIFactory1(IID_PPV_ARGS(factory.put()));
        // Adapter enumeration must precede device creation.
        if (FAILED(result)) return checked("CreateDXGIFactory1", result);
        Com<IDXGIAdapter1> adapter;
        // Try hardware adapters in the factory's order and skip software entries.
        for (UINT i = 0; ; ++i) {
            result = factory->EnumAdapters1(i, adapter.put());
            // No compatible hardware adapter was found.
            if (FAILED(result)) return checked("EnumAdapters1", result);
            DXGI_ADAPTER_DESC1 description{};
            result = adapter->GetDesc1(&description);
            // Keep the runtime's adapter order when probing feature level 11_0.
            if (FAILED(result) || (description.Flags & DXGI_ADAPTER_FLAG_SOFTWARE)) continue;
            result = D3D12CreateDevice(adapter.get(), D3D_FEATURE_LEVEL_11_0, IID_PPV_ARGS(device.put()));
            // Keep only the adapter that created the device.
            if (SUCCEEDED(result)) break;
        }
        D3D12_COMMAND_QUEUE_DESC queueDesc{};
        queueDesc.Type = D3D12_COMMAND_LIST_TYPE_DIRECT;
        result = device->CreateCommandQueue(&queueDesc, IID_PPV_ARGS(queue.put()));
        // The swap chain and resource uploads use the same direct queue.
        if (FAILED(result)) return checked("CreateCommandQueue", result);
        result = device->CreateFence(0, D3D12_FENCE_FLAG_NONE, IID_PPV_ARGS(fence.put()));
        // A frame allocator cannot safely be recycled without a completion fence.
        if (FAILED(result)) return checked("CreateFence", result);
        // Command memory can stay queued independently of DXGI's two color buffers.
        for (auto& frame : allocators) {
            result = device->CreateCommandAllocator(D3D12_COMMAND_LIST_TYPE_DIRECT,
                                                     IID_PPV_ARGS(frame.allocator.put()));
            // Preserve failures to allocate command storage.
            if (FAILED(result)) return checked("CreateCommandAllocator", result);
        }

        result = makePipeline();
        // Shader compilation and root signature creation must succeed before recording.
        if (FAILED(result)) return result;
        result = device->CreateCommandList(0, D3D12_COMMAND_LIST_TYPE_DIRECT, allocators[0].allocator.get(),
                                           pipeline.get(), IID_PPV_ARGS(commands.put()));
        // The open command list will record the initial texture upload.
        if (FAILED(result)) return checked("CreateCommandList", result);
        result = makeHeap(D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV, 1,
                          D3D12_DESCRIPTOR_HEAP_FLAG_SHADER_VISIBLE, shaderHeap);
        // The texture view needs a shader-visible descriptor table.
        if (FAILED(result)) return result;
        result = uploadScene(reverse);
        // Upload completion also leaves the command list closed for the first frame.
        if (FAILED(result)) return result;
        result = makeSwapchain(window, width, height);
        // Bind color and depth views after the swap chain has allocated the buffers.
        if (FAILED(result)) return result;
        return resize(width, height);
    }

    /** Releases the previous views after GPU completion and recreates the resized attachments. */
    public:HRESULT resize(UINT newWidth, UINT newHeight) {
        // The initial swap chain already has the requested dimensions.
        if (width && (width != newWidth || height != newHeight)) {
            HRESULT result = wait(lastFence);
            // DXGI needs all application backbuffer references released before ResizeBuffers.
            if (FAILED(result)) return result;
            // The depth buffer has the same dimensions as the color attachments.
            for (auto& color : backBuffers) color.reset();
            depth.reset();
            result = swapchain->ResizeBuffers(frameCount, newWidth, newHeight, colorFormat, DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING);
            // A failed resize cannot produce compatible views.
            if (FAILED(result)) return checked("ResizeBuffers", result);
        }
        width = newWidth;
        height = newHeight;
        // Reacquire each slot and write its descriptor at the device-specific stride.
        for (UINT i = 0; i < frameCount; ++i) {
            const HRESULT result = swapchain->GetBuffer(i, IID_PPV_ARGS(backBuffers[i].put()));
            // Only acquired buffers can be bound to the rendering pipeline.
            if (FAILED(result)) return checked("GetBuffer", result);
            device->CreateRenderTargetView(backBuffers[i].get(), nullptr, colorHandle(i));
        }
        auto description = textureDesc(width, height, depthFormat);
        description.Flags = D3D12_RESOURCE_FLAG_ALLOW_DEPTH_STENCIL;
        D3D12_CLEAR_VALUE optimized{};
        optimized.Format = depthFormat;
        optimized.DepthStencil.Depth = 1;
        const HRESULT result = resource(D3D12_HEAP_TYPE_DEFAULT, description, D3D12_RESOURCE_STATE_DEPTH_WRITE,
                                        &optimized, depth);
        // Recreate the Z-buffer at the exact client size.
        if (FAILED(result)) return result;
        device->CreateDepthStencilView(depth.get(), nullptr, depthHeap->GetCPUDescriptorHandleForHeapStart());
        return S_OK;
    }

    /** Records, submits and presents one frame with the current pose. */
    public:HRESULT draw(double seconds) {
        const UINT index = swapchain->GetCurrentBackBufferIndex();
        auto& frame = allocators[nextAllocator];
        // The allocator must not be reset while the GPU is still reading it.
        HRESULT result = wait(frame.completion);
        if (FAILED(result)) return result;
        result = frame.allocator->Reset();
        // A failed allocator reset leaves the command list unavailable for this frame.
        if (FAILED(result)) return checked("allocator Reset", result);
        result = commands->Reset(frame.allocator.get(), pipeline.get());
        // Begin recording with the current pipeline.
        if (FAILED(result)) return checked("command list Reset", result);
        transition(*commands.get(), backBuffers[index].get(), D3D12_RESOURCE_STATE_PRESENT,
                   D3D12_RESOURCE_STATE_RENDER_TARGET);
        const auto rtv = colorHandle(index);
        const auto dsv = depthHeap->GetCPUDescriptorHandleForHeapStart();
        constexpr float background[4]{23.0f / 255, 26.0f / 255, 41.0f / 255, 1};
        commands->OMSetRenderTargets(1, &rtv, FALSE, &dsv);
        commands->ClearRenderTargetView(rtv, background, 0, nullptr);
        commands->ClearDepthStencilView(dsv, D3D12_CLEAR_FLAG_DEPTH, 1, 0, 0, nullptr);

        const D3D12_VIEWPORT viewport{0, 0, float(width), float(height), 0, 1};
        const D3D12_RECT scissor{0, 0, LONG(width), LONG(height)};
        commands->RSSetViewports(1, &viewport);
        commands->RSSetScissorRects(1, &scissor);
        auto* descriptors = shaderHeap.get();
        commands->SetDescriptorHeaps(1, &descriptors);
        commands->SetGraphicsRootSignature(signature.get());
        const auto matrix = transform(width, height, seconds);
        commands->SetGraphicsRoot32BitConstants(0, 16, &matrix, 0);
        commands->SetGraphicsRootDescriptorTable(1, shaderHeap->GetGPUDescriptorHandleForHeapStart());
        commands->IASetPrimitiveTopology(D3D_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
        commands->IASetVertexBuffers(0, 1, &vertexView);
        commands->DrawInstanced(faceCount * verticesPerFace, 1, 0, 0);
        transition(*commands.get(), backBuffers[index].get(), D3D12_RESOURCE_STATE_RENDER_TARGET,
                   D3D12_RESOURCE_STATE_PRESENT);
        result = execute();
        // Present(0) requests immediate presentation through DXGI.
        if (FAILED(result)) return result;
        const HRESULT presented = swapchain->Present(0, DXGI_PRESENT_ALLOW_TEARING);
        result = signal(frame.completion);
        // Advance only after tracking the submitted allocator with a real queue fence.
        if (SUCCEEDED(result)) nextAllocator = (nextAllocator + 1) % allocatorCount;
        return FAILED(result) ? result : checked("Present", presented);
    }

    /** Verifies the last queued frame before allowing a benchmark report to complete. */
    public:HRESULT finish(unsigned presented) {
        const HRESULT result = wait(lastFence);
        // Emit completion records alongside the frame counter only on success.
        if (SUCCEEDED(result)) {
            std::printf("d3d12cube: presented=%u fence=%llu completed=%llu\n", presented,
                        static_cast<unsigned long long>(lastFence),
                        static_cast<unsigned long long>(fence->GetCompletedValue()));
        }
        return result;
    }

    /** Builds the root signature, compiles the HLSL stages and creates the graphics pipeline. */
    private:HRESULT makePipeline() {
        D3D12_DESCRIPTOR_RANGE range{D3D12_DESCRIPTOR_RANGE_TYPE_SRV, 1, 0, 0, 0};
        D3D12_ROOT_PARAMETER parameters[2]{};
        parameters[0].ParameterType = D3D12_ROOT_PARAMETER_TYPE_32BIT_CONSTANTS;
        parameters[0].Constants = {0, 0, 16};
        parameters[0].ShaderVisibility = D3D12_SHADER_VISIBILITY_VERTEX;
        parameters[1].ParameterType = D3D12_ROOT_PARAMETER_TYPE_DESCRIPTOR_TABLE;
        parameters[1].DescriptorTable = {1, &range};
        parameters[1].ShaderVisibility = D3D12_SHADER_VISIBILITY_PIXEL;

        D3D12_STATIC_SAMPLER_DESC sampler{};
        sampler.Filter = D3D12_FILTER_MIN_MAG_LINEAR_MIP_POINT;
        sampler.AddressU = sampler.AddressV = sampler.AddressW = D3D12_TEXTURE_ADDRESS_MODE_CLAMP;
        sampler.MaxAnisotropy = 1;
        sampler.ComparisonFunc = D3D12_COMPARISON_FUNC_ALWAYS;
        sampler.ShaderVisibility = D3D12_SHADER_VISIBILITY_PIXEL;
        D3D12_ROOT_SIGNATURE_DESC description{2, parameters, 1, &sampler,
            D3D12_ROOT_SIGNATURE_FLAG_ALLOW_INPUT_ASSEMBLER_INPUT_LAYOUT};
        Com<ID3DBlob> serialized, messages, vertex, pixel;
        HRESULT result = D3D12SerializeRootSignature(&description, D3D_ROOT_SIGNATURE_VERSION_1,
                                                     serialized.put(), messages.put());
        reportShaderMessages(messages.get());
        // A serialized root signature is required to create the device object.
        if (FAILED(result)) return checked("D3D12SerializeRootSignature", result);
        result = device->CreateRootSignature(0, serialized->GetBufferPointer(), serialized->GetBufferSize(),
                                              IID_PPV_ARGS(signature.put()));
        // Do not compile a pipeline for an invalid binding layout.
        if (FAILED(result)) return checked("CreateRootSignature", result);
        result = compileStage("vertexMain", "vs_5_0", vertex);
        // The vertex stage provides the transformed position and texture coordinates.
        if (FAILED(result)) return result;
        result = compileStage("pixelMain", "ps_5_0", pixel);
        // The pixel stage samples the atlas.
        if (FAILED(result)) return result;

        constexpr D3D12_INPUT_ELEMENT_DESC layout[]{
            {"POSITION", 0, DXGI_FORMAT_R32G32B32_FLOAT, 0, 0, D3D12_INPUT_CLASSIFICATION_PER_VERTEX_DATA, 0},
            {"TEXCOORD", 0, DXGI_FORMAT_R32G32_FLOAT, 0, 12, D3D12_INPUT_CLASSIFICATION_PER_VERTEX_DATA, 0},
        };
        D3D12_GRAPHICS_PIPELINE_STATE_DESC pso{};
        pso.pRootSignature = signature.get();
        pso.VS = {vertex->GetBufferPointer(), vertex->GetBufferSize()};
        pso.PS = {pixel->GetBufferPointer(), pixel->GetBufferSize()};
        pso.InputLayout = {layout, 2};
        pso.PrimitiveTopologyType = D3D12_PRIMITIVE_TOPOLOGY_TYPE_TRIANGLE;
        pso.RasterizerState.FillMode = D3D12_FILL_MODE_SOLID;
        pso.RasterizerState.CullMode = D3D12_CULL_MODE_NONE;
        pso.RasterizerState.DepthClipEnable = TRUE;
        pso.BlendState.RenderTarget[0] = {FALSE, FALSE, D3D12_BLEND_ONE, D3D12_BLEND_ZERO,
            D3D12_BLEND_OP_ADD, D3D12_BLEND_ONE, D3D12_BLEND_ZERO, D3D12_BLEND_OP_ADD,
            D3D12_LOGIC_OP_NOOP, D3D12_COLOR_WRITE_ENABLE_ALL};
        pso.DepthStencilState.DepthEnable = TRUE;
        pso.DepthStencilState.DepthWriteMask = D3D12_DEPTH_WRITE_MASK_ALL;
        pso.DepthStencilState.DepthFunc = D3D12_COMPARISON_FUNC_LESS_EQUAL;
        pso.DepthStencilState.FrontFace = pso.DepthStencilState.BackFace = {
            D3D12_STENCIL_OP_KEEP, D3D12_STENCIL_OP_KEEP, D3D12_STENCIL_OP_KEEP, D3D12_COMPARISON_FUNC_ALWAYS};
        pso.SampleMask = UINT_MAX;
        pso.SampleDesc.Count = 1;
        pso.NumRenderTargets = 1;
        pso.RTVFormats[0] = colorFormat;
        pso.DSVFormat = depthFormat;
        return checked("CreateGraphicsPipelineState",
                       device->CreateGraphicsPipelineState(&pso, IID_PPV_ARGS(pipeline.put())));
    }

    /** Compiles one entry point through the D3DCompiler library. */
    private:static HRESULT compileStage(const char* entry, const char* profile, Com<ID3DBlob>& output) {
        Com<ID3DBlob> messages;
        const HRESULT result = D3DCompile(cubeShaderSource, sizeof(cubeShaderSource) - 1, "cube.hlsl",
            nullptr, nullptr, entry, profile, 0, 0,
            output.put(), messages.put());
        reportShaderMessages(messages.get());
        return checked(entry, result);
    }

    /** Allocates a descriptor heap with the requested visibility. */
    private:HRESULT makeHeap(D3D12_DESCRIPTOR_HEAP_TYPE type, UINT count, D3D12_DESCRIPTOR_HEAP_FLAGS flags,
                             Com<ID3D12DescriptorHeap>& output) {
        const D3D12_DESCRIPTOR_HEAP_DESC desc{type, count, flags, 0};
        return checked("CreateDescriptorHeap", device->CreateDescriptorHeap(&desc, IID_PPV_ARGS(output.put())));
    }

    /** Allocates a resource and transfers the new COM reference to the specified handle. */
    private:HRESULT resource(D3D12_HEAP_TYPE heap, const D3D12_RESOURCE_DESC& desc,
                             D3D12_RESOURCE_STATES state, const D3D12_CLEAR_VALUE* clear,
                             Com<ID3D12Resource>& output) {
        const D3D12_HEAP_PROPERTIES properties{heap, D3D12_CPU_PAGE_PROPERTY_UNKNOWN,
                                               D3D12_MEMORY_POOL_UNKNOWN, 1, 1};
        return checked("CreateCommittedResource", device->CreateCommittedResource(&properties,
            D3D12_HEAP_FLAG_NONE, &desc, state, clear, IID_PPV_ARGS(output.put())));
    }

    /** Uploads geometry and the original PNG atlas, then waits before releasing staging memory. */
    private:HRESULT uploadScene(bool reverse) {
        const auto vertices = cubeVertices(reverse);
        HRESULT result = resource(D3D12_HEAP_TYPE_UPLOAD, bufferDesc(sizeof(vertices)),
                                  D3D12_RESOURCE_STATE_GENERIC_READ, nullptr, vertexBuffer);
        // Upload resources are directly CPU-mappable.
        if (FAILED(result)) return result;
        const D3D12_RANGE noRead{0, 0};
        void* memory = nullptr;
        result = vertexBuffer->Map(0, &noRead, &memory);
        // Copy the caller-owned vertex array while the resource is mapped.
        if (FAILED(result)) return checked("vertex Map", result);
        std::memcpy(memory, vertices.data(), sizeof(vertices));
        vertexBuffer->Unmap(0, nullptr);
        vertexView = {vertexBuffer->GetGPUVirtualAddress(), static_cast<UINT>(sizeof(vertices)), static_cast<UINT>(sizeof(Vertex))};

        const auto atlas = textureDesc(atlasWidth, atlasHeight, colorFormat);
        result = resource(D3D12_HEAP_TYPE_DEFAULT, atlas, D3D12_RESOURCE_STATE_COPY_DEST, nullptr, texture);
        // The hardware samples the default-heap texture after an explicit upload.
        if (FAILED(result)) return result;
        D3D12_PLACED_SUBRESOURCE_FOOTPRINT footprint{};
        UINT64 bytes = 0;
        device->GetCopyableFootprints(&atlas, 0, 1, 0, &footprint, nullptr, nullptr, &bytes);
        result = resource(D3D12_HEAP_TYPE_UPLOAD, bufferDesc(bytes), D3D12_RESOURCE_STATE_GENERIC_READ,
                          nullptr, textureStaging);
        // Keep the staging object until its queue fence completes.
        if (FAILED(result)) return result;
        result = textureStaging->Map(0, &noRead, &memory);
        // Respect the runtime's layout, including the aligned copy pitch.
        if (FAILED(result)) return checked("texture Map", result);
        auto* destination = static_cast<unsigned char*>(memory) + footprint.Offset;
        // Clear the two unused tiles before copying the atlas.
        for (UINT y = 0; y < atlasHeight; ++y) {
            std::memset(destination + size_t(y) * footprint.Footprint.RowPitch, 0,
                        atlasWidth * sizeof(std::uint32_t));
        }
        // The first six tiles hold the same opaque logo compositions as the D3D9 cube.
        for (UINT face = 0; face < faceCount; ++face) {
            const UINT left = (face % atlasColumns) * tileSize;
            const UINT top = (face / atlasColumns) * tileSize;
            // Blend the embedded PNG onto each face background.
            for (UINT y = 0; y < tileSize; ++y) {
                auto* row = reinterpret_cast<std::uint32_t*>(
                    destination + size_t(top + y) * footprint.Footprint.RowPitch) + left;
                // Fill one tile row, keeping atlas coordinates shared between APIs.
                for (UINT x = 0; x < tileSize; ++x) {
                    row[x] = faceTexel(logoTexture::pixels[y * tileSize + x], faceColors[face]);
                }
            }
        }
        textureStaging->Unmap(0, nullptr);
        D3D12_TEXTURE_COPY_LOCATION source{};
        source.pResource = textureStaging.get();
        source.Type = D3D12_TEXTURE_COPY_TYPE_PLACED_FOOTPRINT;
        source.PlacedFootprint = footprint;
        D3D12_TEXTURE_COPY_LOCATION target{};
        target.pResource = texture.get();
        target.Type = D3D12_TEXTURE_COPY_TYPE_SUBRESOURCE_INDEX;
        commands->CopyTextureRegion(&target, 0, 0, 0, &source, nullptr);
        transition(*commands.get(), texture.get(), D3D12_RESOURCE_STATE_COPY_DEST,
                   D3D12_RESOURCE_STATE_PIXEL_SHADER_RESOURCE);
        result = execute();
        // The copy is recorded before the upload fence is queued.
        if (FAILED(result)) return result;
        UINT64 uploaded = 0;
        result = signal(uploaded);
        // A completed upload can safely drop the CPU-visible staging resource.
        if (SUCCEEDED(result)) result = wait(uploaded);
        // Preserve staging storage on error until the frame object is destroyed.
        if (FAILED(result)) return result;
        textureStaging.reset();
        D3D12_SHADER_RESOURCE_VIEW_DESC view{};
        view.Format = colorFormat;
        view.ViewDimension = D3D12_SRV_DIMENSION_TEXTURE2D;
        view.Shader4ComponentMapping = D3D12_DEFAULT_SHADER_4_COMPONENT_MAPPING;
        view.Texture2D.MipLevels = 1;
        device->CreateShaderResourceView(texture.get(), &view, shaderHeap->GetCPUDescriptorHandleForHeapStart());
        return S_OK;
    }

    /** Creates the flip-model swap chain owned by DXGI and the framebuffer descriptor heaps. */
    private:HRESULT makeSwapchain(HWND window, UINT initialWidth, UINT initialHeight) {
        // Verify that DXGI can present without synchronizing windowed flips to refresh.
        Com<IDXGIFactory5> tearingFactory;
        HRESULT support = factory->QueryInterface(IID_PPV_ARGS(tearingFactory.put()));
        // DXGI 1.5 exposes the feature probe used by this benchmark.
        if (FAILED(support)) return checked("DXGI 1.5", support);
        BOOL tearing = FALSE;
        support = tearingFactory->CheckFeatureSupport(DXGI_FEATURE_PRESENT_ALLOW_TEARING, &tearing, sizeof(tearing));
        // A capped fallback would invalidate this benchmark.
        if (FAILED(support) || !tearing) {
            std::fprintf(stderr, "DXGI windowed tearing unavailable (0x%08lx)\n", static_cast<unsigned long>(support));
            return FAILED(support) ? support : E_FAIL;
        }
        std::puts("d3d12cube: sync_interval=0 allow_tearing=1");
        DXGI_SWAP_CHAIN_DESC1 desc{};
        desc.Width = initialWidth;
        desc.Height = initialHeight;
        desc.Format = colorFormat;
        desc.SampleDesc.Count = 1;
        desc.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
        desc.BufferCount = frameCount;
        desc.SwapEffect = DXGI_SWAP_EFFECT_FLIP_DISCARD;
        desc.Flags = DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING;
        Com<IDXGISwapChain1> base;
        HRESULT result = factory->CreateSwapChainForHwnd(queue.get(), window, &desc, nullptr, nullptr, base.put());
        // DXGI uses the direct command queue to associate the buffers with the device.
        if (FAILED(result)) return checked("CreateSwapChainForHwnd", result);
        result = base->QueryInterface(IID_PPV_ARGS(swapchain.put()));
        // The flip model exposes the index of the current backbuffer.
        if (FAILED(result)) return checked("swap chain QueryInterface", result);
        result = factory->MakeWindowAssociation(window, DXGI_MWA_NO_ALT_ENTER);
        // Keep this sample windowed across both runtimes.
        if (FAILED(result)) return checked("MakeWindowAssociation", result);
        result = makeHeap(D3D12_DESCRIPTOR_HEAP_TYPE_RTV, frameCount, D3D12_DESCRIPTOR_HEAP_FLAG_NONE, colorHeap);
        // Color and depth views live in separate CPU descriptor heaps.
        if (FAILED(result)) return result;
        colorStride = device->GetDescriptorHandleIncrementSize(D3D12_DESCRIPTOR_HEAP_TYPE_RTV);
        return makeHeap(D3D12_DESCRIPTOR_HEAP_TYPE_DSV, 1, D3D12_DESCRIPTOR_HEAP_FLAG_NONE, depthHeap);
    }

    /** Returns the CPU descriptor for a swap-chain slot. */
    private:D3D12_CPU_DESCRIPTOR_HANDLE colorHandle(UINT index) const {
        auto handle = colorHeap->GetCPUDescriptorHandleForHeapStart();
        handle.ptr += static_cast<SIZE_T>(index) * colorStride;
        return handle;
    }

    /** Closes and submits the recorded command list to the direct queue. */
    private:HRESULT execute() {
        const HRESULT result = commands->Close();
        // Submitting an invalid list would mark the device removed.
        if (FAILED(result)) return checked("command list Close", result);
        ID3D12CommandList* list = commands.get();
        queue->ExecuteCommandLists(1, &list);
        return S_OK;
    }

    /** Queues a unique fence value and records it only once accepted. */
    private:HRESULT signal(UINT64& value) {
        const HRESULT result = queue->Signal(fence.get(), lastFence + 1);
        // A failed signal does not change the last known valid queue value.
        if (SUCCEEDED(result)) value = ++lastFence;
        return checked("queue Signal", result);
    }

    /** Blocks on a D3D12 fence only when the requested work is still pending. */
    private:HRESULT wait(UINT64 value) const {
        const auto completed = fence->GetCompletedValue();
        // D3D12 reports device removal by returning UINT64_MAX.
        if (completed == UINT64_MAX) return checked("GetDeviceRemovedReason", device->GetDeviceRemovedReason());
        // A completed slot may immediately recycle its command allocator.
        if (completed >= value) return S_OK;
        const HRESULT result = fence->SetEventOnCompletion(value, nullptr);
        // The null-event form blocks the caller until the fence is reached.
        if (FAILED(result)) return checked("fence wait", result);
        return fence->GetCompletedValue() == UINT64_MAX
            ? checked("GetDeviceRemovedReason", device->GetDeviceRemovedReason()) : S_OK;
    }

    private:Com<IDXGIFactory4> factory;
    private:Com<ID3D12Device> device;
    private:Com<ID3D12CommandQueue> queue;
    private:Com<ID3D12Fence> fence;
    private:Com<IDXGISwapChain3> swapchain;
    private:Com<ID3D12DescriptorHeap> colorHeap, depthHeap, shaderHeap;
    private:Com<ID3D12RootSignature> signature;
    private:Com<ID3D12PipelineState> pipeline;
    private:Com<ID3D12Resource> depth, vertexBuffer, texture, textureStaging;
    private:std::array<Com<ID3D12Resource>, frameCount> backBuffers;
    private:std::array<FrameCommands, allocatorCount> allocators;
    private:UINT nextAllocator = 0;
    private:Com<ID3D12GraphicsCommandList> commands;
    private:D3D12_VERTEX_BUFFER_VIEW vertexView{};
    private:UINT colorStride = 0;
    private:UINT width = 0, height = 0;
    private:UINT64 lastFence = 0;
};

/** Keeps D3D and DXGI calls out of Win32 message dispatch. */
LRESULT CALLBACK windowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    switch (message) {
        case WM_SIZE:
            minimized = wParam == SIZE_MINIMIZED;
            return 0;
        case WM_PAINT:
            ValidateRect(window, nullptr);
            return 0;
        case WM_DESTROY:
            destroyed = true;
            PostQuitMessage(0);
            return 0;
        default:
            return DefWindowProcA(window, message, wParam, lParam);
    }
}

/** Pumps window events and counts successful Present calls at the requested client size. */
HRESULT run(Cube& cube, HWND window, UINT width, UINT height, bool benchmark, bool fixed) {
    FrameRateCounter counter(benchmark, title);
    const auto started = Clock::now();
    UINT expectedWidth = width, expectedHeight = height;
    unsigned presented = 0;
    // Process UI events before reusing a queued backbuffer.
    for (;;) {
        MSG message{};
        // Closing an unfinished benchmark invalidates that run.
        if (PeekMessageA(&message, nullptr, 0, 0, PM_REMOVE)) {
            // Allow a normal close during interactive rendering.
            if (message.message == WM_QUIT) return benchmark ? E_ABORT : S_OK;
            TranslateMessage(&message);
            DispatchMessageA(&message);
            continue;
        }
        RECT client{};
        // The current drawable may be unavailable while minimized.
        if (!GetClientRect(window, &client)) return checked("GetClientRect", E_FAIL);
        const UINT nextWidth = client.right - client.left;
        const UINT nextHeight = client.bottom - client.top;
        // Never sample a run across a change in pixel count or minimization.
        if (benchmark && (minimized || nextWidth != expectedWidth || nextHeight != expectedHeight)) {
            return checked("benchmark client size changed", E_FAIL);
        }
        // Pause the interactive counter until the window can be drawn again.
        if (minimized || !nextWidth || !nextHeight) {
            counter.pause(window);
            std::this_thread::sleep_for(std::chrono::milliseconds(16));
            continue;
        }
        // Recreate both attachments before updating the aspect ratio.
        if (nextWidth != width || nextHeight != height) {
            const HRESULT result = cube.resize(nextWidth, nextHeight);
            // ResizeBuffers failure prevents recording another frame.
            if (FAILED(result)) return result;
            width = nextWidth;
            height = nextHeight;
            counter.pause(window);
        }
        const double elapsed = std::chrono::duration<double>(Clock::now() - started).count();
        const HRESULT result = cube.draw(fixed ? 0 : elapsed);
        // Occlusion is an expected interactive window state.
        if (result == DXGI_STATUS_OCCLUDED && !benchmark) {
            counter.pause(window);
            std::this_thread::sleep_for(std::chrono::milliseconds(16));
            continue;
        }
        // Only a successful Present belongs in the measurement.
        if (result != S_OK) return FAILED(result) ? result : checked("Present status", E_FAIL);
        ++presented;
        // Successful interval completion also requires the last submission fence.
        if (counter.record(window, width, height)) return cube.finish(presented);
    }
}

} // namespace

/** Opens the Win32 window and runs the Direct3D 12 cube. */
int WINAPI WinMain(HINSTANCE instance, HINSTANCE, LPSTR, int showCommand) {
    const bool benchmark = std::getenv("OPENDX_SAMPLE_BENCHMARK") != nullptr;
    const char* size = std::getenv("OPENDX_SAMPLE_SIZE");
    const bool large = size && std::strcmp(size, "1280x720") == 0;
    const UINT width = large ? 1280 : 640, height = large ? 720 : 480;
    const char* pose = benchmark ? nullptr : std::getenv("OPENDX_CUBE_POSE");
    WNDCLASSA definition{};
    definition.style = CS_HREDRAW | CS_VREDRAW;
    definition.lpfnWndProc = windowProc;
    definition.hInstance = instance;
    definition.lpszClassName = windowClass;
    // A registered window class is required before creating the DXGI target.
    if (!RegisterClassA(&definition)) return 1;
    const auto bounds = cube12WindowBounds(width, height);
    HWND window = CreateWindowExA(0, windowClass, title, WS_OVERLAPPEDWINDOW,
        CW_USEDEFAULT, CW_USEDEFAULT, bounds.right - bounds.left, bounds.bottom - bounds.top,
        nullptr, nullptr, instance, nullptr);
    // The HWND is needed by the swap chain before the first presentation.
    if (!window) return 1;
    HRESULT result;
    {
        Cube cube;
        result = cube.initialize(window, width, height, pose && std::strcmp(pose, "reverse") == 0);
        // Show the window only after the shader uploads and swap chain are ready.
        if (SUCCEEDED(result)) {
            ShowWindow(window, showCommand);
            result = run(cube, window, width, height, benchmark, pose != nullptr);
        }
    }
    // An interactive close can destroy the HWND inside the message loop.
    if (!destroyed) DestroyWindow(window);
    return SUCCEEDED(result) ? 0 : 1;
}
