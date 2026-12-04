#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements IASetVertexBuffers on the original native object state. */
void List::nativeIASetVertexBuffers(UINT slot, UINT count, const D3D12_VERTEX_BUFFER_VIEW* views) {
        // This pipeline has one vertex binding.
        if (slot || count != 1 || !views) { valid = false; return; }
        vertices = *views;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Captures the single interleaved POSITION/TEXCOORD stream. */
void List::IASetVertexBuffers(UINT slot, UINT count, const D3D12_VERTEX_BUFFER_VIEW* views) {
        return ODX_DRI_CALL(*driOperations, IASetVertexBuffers, slot, count, views);
    }

} // namespace odx::dri::d3d12::native
