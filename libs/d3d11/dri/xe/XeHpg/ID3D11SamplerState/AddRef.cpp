// OpenDX DRI stub generator SHA-256: 3a9a335b4d442acd1676ed0450a5cd390ee7afa6ad6e4d93207c8c874dde01ac
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
