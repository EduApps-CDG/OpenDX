// OpenDX DRI stub generator SHA-256: 815b7a6cbd3520645513a97d85869f086869f3cc00175ee3d20abe4b67b58b1c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
