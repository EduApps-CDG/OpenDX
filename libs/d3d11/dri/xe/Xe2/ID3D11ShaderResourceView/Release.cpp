// OpenDX DRI stub generator SHA-256: 683420151e01184b760c4232b8c516b438a14a00da287d52fceb6fd5a5dc153c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
