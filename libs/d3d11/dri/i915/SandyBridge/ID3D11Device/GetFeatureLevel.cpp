// OpenDX DRI stub generator SHA-256: 2edc9ae1a56b337cfddf662af34955ebb6ac222e91ab3425e5f27c8e3d236f39
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::GetFeatureLevel. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetFeatureLevel(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
