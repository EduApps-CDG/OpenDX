#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements Reset on the original native object state. */
HRESULT List::nativeReset(ID3D12CommandAllocator* next, ID3D12PipelineState* state) {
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

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Clears the previous commands and bindings without reallocating the list. */
HRESULT List::Reset(ID3D12CommandAllocator* next, ID3D12PipelineState* state) {
        return ODX_DRI_CALL(*driOperations, Reset, next, state);
    }

} // namespace odx::dri::d3d12::native
