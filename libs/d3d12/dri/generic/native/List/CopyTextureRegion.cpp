#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CopyTextureRegion on the original native object state. */
void List::nativeCopyTextureRegion(const D3D12_TEXTURE_COPY_LOCATION* dst, UINT x, UINT y, UINT z, const D3D12_TEXTURE_COPY_LOCATION* source, const D3D12_BOX* box) {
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

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Captures a full upload from a padded footprint to texture subresource zero. */
void List::CopyTextureRegion(const D3D12_TEXTURE_COPY_LOCATION* dst, UINT x, UINT y, UINT z,
                                    const D3D12_TEXTURE_COPY_LOCATION* source, const D3D12_BOX* box) {
        return ODX_DRI_CALL(*driOperations, CopyTextureRegion, dst, x, y, z, source, box);
    }

} // namespace odx::dri::d3d12::native
