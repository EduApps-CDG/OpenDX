#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements SetGraphicsRootSignature on the original native object state. */
void List::nativeSetGraphicsRootSignature(ID3D12RootSignature* signature) {
        root = dynamic_cast<Root*>(signature);
        valid &= root && root->owner == owner;
        texture = nullptr;
        constants = {};
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Binds a device-owned root signature. */
void List::SetGraphicsRootSignature(ID3D12RootSignature* signature) {
        return ODX_DRI_CALL(*driOperations, SetGraphicsRootSignature, signature);
    }

} // namespace odx::dri::d3d12::native
