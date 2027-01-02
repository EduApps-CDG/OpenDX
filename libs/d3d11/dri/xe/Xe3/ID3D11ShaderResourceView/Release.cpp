// OpenDX DRI stub generator SHA-256: f2caff1bf0255a3f856b53c65818cf4e57278c93d06343f082eb3a36b5ba3dbe
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
