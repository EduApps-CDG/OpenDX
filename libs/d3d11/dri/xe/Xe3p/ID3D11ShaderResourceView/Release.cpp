// OpenDX DRI stub generator SHA-256: 08045ee72f85819460bd2bf63cc25c2bdef13dd9a80fff568f7faa78e3927773
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
