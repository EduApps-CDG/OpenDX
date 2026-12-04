#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements GetCopyableFootprints on the original native object state. */
void Device::nativeGetCopyableFootprints(const D3D12_RESOURCE_DESC* desc, UINT first, UINT count, UINT64 base, D3D12_PLACED_SUBRESOURCE_FOOTPRINT* layout, UINT* rows, UINT64* rowSize, UINT64* total) {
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

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Calculates the padded single-subresource BGRA8 upload layout. */
void Device::GetCopyableFootprints(const D3D12_RESOURCE_DESC* desc, UINT first, UINT count, UINT64 base,
        D3D12_PLACED_SUBRESOURCE_FOOTPRINT* layout, UINT* rows, UINT64* rowSize, UINT64* total) {
        return ODX_DRI_CALL(*driOperations, GetCopyableFootprints, desc, first, count, base, layout, rows, rowSize, total);
    }

} // namespace odx::dri::d3d12::native
