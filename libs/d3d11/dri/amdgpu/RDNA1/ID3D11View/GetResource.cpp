// OpenDX DRI stub generator SHA-256: ffccd2148ca1bcc632068ab23b5668d61fdd862775b550d7937f8de3456da792
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11View::GetResource to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
