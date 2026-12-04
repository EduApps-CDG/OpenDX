#include "device.hpp"

namespace odx::dri::d3d12::native {

/** Checks the two active input attributes of the Xe graphics path. */
bool supportedLayout(const D3D12_INPUT_LAYOUT_DESC& layout) {
    // The two supported semantics are bound to input registers zero and one.
    if (layout.NumElements != 2 || !layout.pInputElementDescs) return false;
    const auto* elements = layout.pInputElementDescs;
    constexpr const char* names[]{"POSITION", "TEXCOORD"};
    constexpr DXGI_FORMAT formats[]{DXGI_FORMAT_R32G32B32_FLOAT, DXGI_FORMAT_R32G32_FLOAT};
    // Compare both semantic metadata and byte offsets.
    for (unsigned i = 0; i < 2; ++i) {
        const auto& e = elements[i];
        // Only per-vertex inputs from the first buffer are mapped by this assembler.
        if (!e.SemanticName || std::strcmp(e.SemanticName, names[i]) || e.SemanticIndex || e.InputSlot ||
            e.Format != formats[i] || e.AlignedByteOffset != i * 12 || e.InstanceDataStepRate ||
            e.InputSlotClass != D3D12_INPUT_CLASSIFICATION_PER_VERTEX_DATA) return false;
    }
    return true;
}

} // namespace odx::dri::d3d12::native
