// OpenDX DRI stub generator SHA-256: 210472536ce70cec20930faecbc1d0a2c240e572f48f653fce55f05d77009092
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Device::GetFeatureLevel. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetFeatureLevel(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
