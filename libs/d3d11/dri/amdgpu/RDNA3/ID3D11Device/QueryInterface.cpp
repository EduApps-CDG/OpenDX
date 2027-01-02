// OpenDX DRI stub generator SHA-256: a86790ad754e9ccb373ff91f3f64490c78c9910a4cee199194dd546ff09c015d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Device::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::QueryInterface(::ID3D11Device& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
