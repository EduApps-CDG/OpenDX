// OpenDX DRI stub generator SHA-256: 8ba7f1b2cb68e4acf0eaa36238cfc3a9a27c9125df602f591581a7807568a299
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::GetFeatureLevel. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetFeatureLevel(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
