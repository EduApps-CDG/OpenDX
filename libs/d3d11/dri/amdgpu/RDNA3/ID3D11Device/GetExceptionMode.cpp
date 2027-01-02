// OpenDX DRI stub generator SHA-256: 12567ededd1e7a860fb2e205699f48e23433ef0152486b0ae7986a54c37a8e5a
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Device::GetExceptionMode to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceStub::GetExceptionMode(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
