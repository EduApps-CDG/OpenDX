// Native operations shared with device.cpp.

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output) {
        // The bridge has a separate interface pointer on the same object.
        if (!matches(iid, gpu::swapQueueId)) return Object::nativeQueryInterface(iid, output);
        // A supported query still needs caller-owned storage.
        if (!output) return E_POINTER;
        *output = static_cast<gpu::SwapQueue*>(this);
        AddRef();
        return S_OK;
    }

    /** Implements AddRef on the original native object state. */
    private:ULONG nativeAddRef() { return Object::nativeAddRef(); }

    /** Implements Release on the original native object state. */
    private:ULONG nativeRelease() { return Object::nativeRelease(); }

    /** Implements ExecuteCommandLists on the original native object state. */
    private:void nativeExecuteCommandLists(UINT count, ID3D12CommandList* const* lists) {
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

    /** Implements Signal on the original native object state. */
    private:HRESULT nativeSignal(ID3D12Fence* target, UINT64 value) {
        auto* fence = dynamic_cast<Fence*>(target);
        // A failed queue cannot report synthetic completion.
        if (FAILED(owner->error)) return owner->error;
        return fence && fence->owner == owner ? fence->signal(value, latest) : E_INVALIDARG;
    }
