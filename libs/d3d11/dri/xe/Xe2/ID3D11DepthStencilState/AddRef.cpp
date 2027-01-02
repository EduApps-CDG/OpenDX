// OpenDX DRI stub generator SHA-256: e8bfae9154b8906e3ddfa5a6e91aab91b2f3f91c1b157e2b8e23b9169a68aba1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DepthStencilState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DepthStencilStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
