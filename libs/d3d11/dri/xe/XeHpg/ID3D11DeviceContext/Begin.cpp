// OpenDX DRI stub generator SHA-256: acec1f7f075f40516fe85df6f21256eb4cd2eaa5f33c772ba35c69267fb81b9a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::Begin to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Begin(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::Begin(receiver, pAsync);
}

} // namespace odx::dri::d3d11::xe::XeHpg
