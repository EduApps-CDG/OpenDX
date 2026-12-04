#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CreateCommandList on the original native object state. */
HRESULT Device::nativeCreateCommandList(UINT mask, D3D12_COMMAND_LIST_TYPE type, ID3D12CommandAllocator* storage, ID3D12PipelineState* state, REFIID iid, void** output) {
        auto* allocator = dynamic_cast<Allocator*>(storage);
        auto* pipeline = dynamic_cast<Pipeline*>(state);
        // Verify ownership before retaining recording state.
        if (mask > 1 || type != D3D12_COMMAND_LIST_TYPE_DIRECT || !allocator ||
            allocator->owner != owner || allocator->point.poll() != S_OK ||
            (state && (!pipeline || pipeline->root.owner != owner))) return reject(output);
        return create<List>(iid, output, owner, allocator, pipeline);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Creates an initially open graphics command list. */
HRESULT Device::CreateCommandList(UINT mask, D3D12_COMMAND_LIST_TYPE type, ID3D12CommandAllocator* storage,
                                      ID3D12PipelineState* state, REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, CreateCommandList, mask, type, storage, state, iid, output);
    }

} // namespace odx::dri::d3d12::native
