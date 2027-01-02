// OpenDX DRI stub generator SHA-256: 196fbe71654454951c5a4e6387c034bbf0ac3fe86f580f8ce038610e7f7cb3c9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
