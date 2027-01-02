// OpenDX DRI stub generator SHA-256: 35beb61a13048d166d8d35816ed729c9700d8860c545b5e762678163c457489d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Texture2D::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::QueryInterface(::ID3D11Texture2D& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11Texture2DStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
