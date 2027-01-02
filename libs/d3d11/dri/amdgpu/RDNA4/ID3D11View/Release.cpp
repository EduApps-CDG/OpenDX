// OpenDX DRI stub generator SHA-256: f9975bab0d1d8b133f533bd361d74c12f418c628cd912cec8614a76564520dca
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
