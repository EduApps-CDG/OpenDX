#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements ExecuteCommandLists on the original native object state. */
void Queue::nativeExecuteCommandLists(UINT count, ID3D12CommandList* const* lists) {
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

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Executes list contents in order and associates each allocator with its final GPU point. */
void Queue::ExecuteCommandLists(UINT count, ID3D12CommandList* const* lists) {
        return ODX_DRI_CALL(*driOperations, ExecuteCommandLists, count, lists);
    }

} // namespace odx::dri::d3d12::native
