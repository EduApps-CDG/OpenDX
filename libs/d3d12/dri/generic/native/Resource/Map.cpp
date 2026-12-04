#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements Map on the original native object state. */
HRESULT Resource::nativeMap(UINT subresource, const D3D12_RANGE* range, void** output) {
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

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Exposes the upload buffer while the caller owns the resource. */
HRESULT Resource::Map(UINT subresource, const D3D12_RANGE* range, void** output) {
        return ODX_DRI_CALL(*driOperations, Map, subresource, range, output);
    }

} // namespace odx::dri::d3d12::native
