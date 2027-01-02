// OpenDX DRI stub generator SHA-256: 4da14486eddb8c1b0c8c91830c54ebf0495d6b92c490e45f29027cd4cfb7add3
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::GetExceptionMode to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::GetExceptionMode(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
