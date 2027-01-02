// OpenDX DRI stub generator SHA-256: b41fc5d2f424f57ab8e8fba3e2d33fa7363fdda5c50b3451a56026cb58e54884
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::GetFeatureLevel. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetFeatureLevel(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
