// OpenDX DRI stub generator SHA-256: 27db0e9e708471dab907c39b58e6b09cedd3fe6582729bbf0fb36dddd6efa544
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
