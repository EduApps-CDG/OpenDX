// Native operations shared with device.cpp.

    /** Implements CreateCommandQueue on the original native object state. */
    private:HRESULT nativeCreateCommandQueue(const D3D12_COMMAND_QUEUE_DESC* desc, REFIID iid, void** output) {
        // Compute, copy and non-default priorities are outside this path.
        if (!desc || desc->Type != D3D12_COMMAND_LIST_TYPE_DIRECT || desc->Flags || desc->Priority || desc->NodeMask > 1) {
            return reject(output);
        }
        return create<Queue>(iid, output, owner);
    }

    /** Implements CreateFence on the original native object state. */
    private:HRESULT nativeCreateFence(UINT64 initial, D3D12_FENCE_FLAGS flags, REFIID iid, void** output) {
        // Only local timeline fences are supported.
        if (flags) return reject(output);
        return create<Fence>(iid, output, owner, initial);
    }

    /** Implements CreateCommandAllocator on the original native object state. */
    private:HRESULT nativeCreateCommandAllocator(D3D12_COMMAND_LIST_TYPE type, REFIID iid, void** output) {
        // The allocator and subsequent queue use the same list type.
        if (type != D3D12_COMMAND_LIST_TYPE_DIRECT) return reject(output);
        return create<Allocator>(iid, output, owner);
    }

    /** Implements CreateCommandList on the original native object state. */
    private:HRESULT nativeCreateCommandList(UINT mask, D3D12_COMMAND_LIST_TYPE type, ID3D12CommandAllocator* storage, ID3D12PipelineState* state, REFIID iid, void** output) {
        auto* allocator = dynamic_cast<Allocator*>(storage);
        auto* pipeline = dynamic_cast<Pipeline*>(state);
        // Verify ownership before retaining recording state.
        if (mask > 1 || type != D3D12_COMMAND_LIST_TYPE_DIRECT || !allocator ||
            allocator->owner != owner || allocator->point.poll() != S_OK ||
            (state && (!pipeline || pipeline->root.owner != owner))) return reject(output);
        return create<List>(iid, output, owner, allocator, pipeline);
    }

    /** Implements CreateDescriptorHeap on the original native object state. */
    private:HRESULT nativeCreateDescriptorHeap(const D3D12_DESCRIPTOR_HEAP_DESC* desc, REFIID iid, void** output) {
        // Validate queue-visible heap types and constrain allocation sizes.
        if (!desc || !desc->NumDescriptors || desc->NumDescriptors > 1024 || desc->NodeMask > 1 ||
            (desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_RTV && desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_DSV &&
             desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV) ||
            (desc->Flags && (desc->Flags != D3D12_DESCRIPTOR_HEAP_FLAG_SHADER_VISIBLE ||
                            desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV))) return reject(output);
        return create<Heap>(iid, output, owner, *desc);
    }

    /** Implements GetDescriptorHandleIncrementSize on the original native object state. */
    private:UINT nativeGetDescriptorHandleIncrementSize(D3D12_DESCRIPTOR_HEAP_TYPE argument0) { return 1; }

    /** Implements CreateRootSignature on the original native object state. */
    private:HRESULT nativeCreateRootSignature(UINT mask, const void* bytes, SIZE_T size, REFIID iid, void** output) {
        // Do not create a GPU pipeline with an unsupported constant or texture layout.
        if (mask > 1 || !supportedRoot(bytes, size)) return reject(output);
        return create<Root>(iid, output, owner);
    }

    /** Implements CreateGraphicsPipelineState on the original native object state. */
    private:HRESULT nativeCreateGraphicsPipelineState(const D3D12_GRAPHICS_PIPELINE_STATE_DESC* desc, REFIID iid, void** output) {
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

    /** Implements CreateCommittedResource on the original native object state. */
    private:HRESULT nativeCreateCommittedResource(const D3D12_HEAP_PROPERTIES* heap, D3D12_HEAP_FLAGS flags, const D3D12_RESOURCE_DESC* desc, D3D12_RESOURCE_STATES state, const D3D12_CLEAR_VALUE* value, REFIID iid, void** output) {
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

    /** Implements GetCopyableFootprints on the original native object state. */
    private:void nativeGetCopyableFootprints(const D3D12_RESOURCE_DESC* desc, UINT first, UINT count, UINT64 base, D3D12_PLACED_SUBRESOURCE_FOOTPRINT* layout, UINT* rows, UINT64* rowSize, UINT64* total) {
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

    /** Implements CreateRenderTargetView on the original native object state. */
    private:void nativeCreateRenderTargetView(ID3D12Resource* source, const D3D12_RENDER_TARGET_VIEW_DESC* desc, D3D12_CPU_DESCRIPTOR_HANDLE handle) {
        auto* resource = get(source);
        // Only the implicit BGRA8 view of a real renderer-backed surface is supported.
        if (!resource || !resource->target || desc) { owner->fail("invalid render target view"); return; }
        owner->bind(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_RTV, resource);
    }

    /** Implements CreateDepthStencilView on the original native object state. */
    private:void nativeCreateDepthStencilView(ID3D12Resource* source, const D3D12_DEPTH_STENCIL_VIEW_DESC* desc, D3D12_CPU_DESCRIPTOR_HANDLE handle) {
        auto* resource = get(source);
        // Stencil view customization is outside the depth-only rendering path.
        if (!resource || resource->desc.Format != DXGI_FORMAT_D24_UNORM_S8_UINT || desc) {
            owner->fail("invalid depth stencil view");
            return;
        }
        owner->bind(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_DSV, resource);
    }

    /** Implements CreateShaderResourceView on the original native object state. */
    private:void nativeCreateShaderResourceView(ID3D12Resource* source, const D3D12_SHADER_RESOURCE_VIEW_DESC* desc, D3D12_CPU_DESCRIPTOR_HANDLE handle) {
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

    /** Implements GetDeviceRemovedReason on the original native object state. */
    private:HRESULT nativeGetDeviceRemovedReason() { return owner->error; }
