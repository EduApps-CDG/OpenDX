// OpenDX DRI stub generator SHA-256: d243c04ba90e6e2e690981f4a56b183f830325b33977db23ed59c3da34189e57
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
