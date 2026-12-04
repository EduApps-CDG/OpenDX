// Native operations shared with device.cpp.

    /** Implements Close on the original native object state. */
    private:HRESULT nativeClose() {
        // An invalid call during recording makes this list unexecutable.
        if (!recording) return E_FAIL;
        recording = false;
        return valid ? S_OK : E_INVALIDARG;
    }

    /** Implements Reset on the original native object state. */
    private:HRESULT nativeReset(ID3D12CommandAllocator* next, ID3D12PipelineState* state) {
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

    /** Implements ResourceBarrier on the original native object state. */
    private:void nativeResourceBarrier(UINT count, const D3D12_RESOURCE_BARRIER* barriers) {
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

    /** Implements CopyTextureRegion on the original native object state. */
    private:void nativeCopyTextureRegion(const D3D12_TEXTURE_COPY_LOCATION* dst, UINT x, UINT y, UINT z, const D3D12_TEXTURE_COPY_LOCATION* source, const D3D12_BOX* box) {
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

    /** Implements OMSetRenderTargets on the original native object state. */
    private:void nativeOMSetRenderTargets(UINT count, const D3D12_CPU_DESCRIPTOR_HANDLE* color, BOOL argument2, const D3D12_CPU_DESCRIPTOR_HANDLE* z) {
        rt = count == 1 && color ? owner->view(color->ptr, D3D12_DESCRIPTOR_HEAP_TYPE_RTV) : nullptr;
        depth = z ? owner->view(z->ptr, D3D12_DESCRIPTOR_HEAP_TYPE_DSV) : nullptr;
        valid &= rt && depth;
    }

    /** Implements ClearRenderTargetView on the original native object state. */
    private:void nativeClearRenderTargetView(D3D12_CPU_DESCRIPTOR_HANDLE handle, const float color[4],
                                            UINT rects, const D3D12_RECT*) {
        auto* resource = owner->view(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_RTV);
        // The shared Xe backend takes full attachment clears.
        if (!resource || !color || rects || !std::all_of(color, color + 4, [](float c) { return std::isfinite(c); })) {
            valid = false;
            return;
        }
        record(Clear{resource, nullptr, true, false, packColor(color), 1});
    }

    /** Implements ClearDepthStencilView on the original native object state. */
    private:void nativeClearDepthStencilView(D3D12_CPU_DESCRIPTOR_HANDLE handle, D3D12_CLEAR_FLAGS flags, float z, UINT8 argument3, UINT rects, const D3D12_RECT* argument5) {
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

    /** Implements RSSetViewports on the original native object state. */
    private:void nativeRSSetViewports(UINT count, const D3D12_VIEWPORT* view) {
        // Multi-viewport draws are not implemented in this initial path.
        if (count != 1 || !view) { valid = false; return; }
        viewport = *view;
    }

    /** Implements RSSetScissorRects on the original native object state. */
    private:void nativeRSSetScissorRects(UINT count, const D3D12_RECT* rect) {
        // The renderer validates this extent before executing the draw.
        if (count != 1 || !rect) { valid = false; return; }
        scissor = *rect;
    }

    /** Implements SetDescriptorHeaps on the original native object state. */
    private:void nativeSetDescriptorHeaps(UINT count, ID3D12DescriptorHeap* const* heaps) {
        heap = count == 1 && heaps ? dynamic_cast<Heap*>(heaps[0]) : nullptr;
        valid &= heap && heap->owner == owner && heap->desc.Type == D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV &&
                 heap->desc.Flags == D3D12_DESCRIPTOR_HEAP_FLAG_SHADER_VISIBLE;
        texture = nullptr;
    }

    /** Implements SetGraphicsRootSignature on the original native object state. */
    private:void nativeSetGraphicsRootSignature(ID3D12RootSignature* signature) {
        root = dynamic_cast<Root*>(signature);
        valid &= root && root->owner == owner;
        texture = nullptr;
        constants = {};
    }

    /** Implements SetGraphicsRoot32BitConstants on the original native object state. */
    private:void nativeSetGraphicsRoot32BitConstants(UINT slot, UINT count, const void* values, UINT offset) {
        // Only the 16 DWORDs of root parameter zero are supported.
        if (!root || slot || !values || offset > 16 || count > 16 - offset) { valid = false; return; }
        std::memcpy(reinterpret_cast<unsigned char*>(constants.data()) + offset * 4, values, count * 4);
    }

    /** Implements SetGraphicsRootDescriptorTable on the original native object state. */
    private:void nativeSetGraphicsRootDescriptorTable(UINT slot, D3D12_GPU_DESCRIPTOR_HANDLE handle) {
        // DXBC pixel sampling is supplied by t0 in root parameter one.
        if (!root || !heap || slot != 1 || handle.ptr < heap->start ||
            handle.ptr - heap->start >= heap->desc.NumDescriptors) { valid = false; return; }
        texture = owner->view(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV);
        valid &= texture != nullptr;
    }

    /** Implements IASetPrimitiveTopology on the original native object state. */
    private:void nativeIASetPrimitiveTopology(D3D_PRIMITIVE_TOPOLOGY value) { topology = value; }

    /** Implements IASetVertexBuffers on the original native object state. */
    private:void nativeIASetVertexBuffers(UINT slot, UINT count, const D3D12_VERTEX_BUFFER_VIEW* views) {
        // This pipeline has one vertex binding.
        if (slot || count != 1 || !views) { valid = false; return; }
        vertices = *views;
    }

    /** Implements DrawInstanced on the original native object state. */
    private:void nativeDrawInstanced(UINT count, UINT instances, UINT first, UINT firstInstance) {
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

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output) {
        return Object::nativeQueryInterface(matches(iid, ID3D12CommandList::interfaceId) ?
                                     &ID3D12GraphicsCommandList::interfaceId : iid, output);
    }
