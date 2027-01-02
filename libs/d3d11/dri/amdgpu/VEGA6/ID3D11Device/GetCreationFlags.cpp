// OpenDX DRI stub generator SHA-256: e2e3ce883b0eac4459a8a15d9e7866b9266e09f7a6b95f6c5e4e4d333cc47618
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::GetCreationFlags. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetCreationFlags(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
