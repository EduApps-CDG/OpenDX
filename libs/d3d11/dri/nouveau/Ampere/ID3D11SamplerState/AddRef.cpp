// OpenDX DRI stub generator SHA-256: a5dca6aba27fffb5b5984a2151232f22cb4a6bade140569ad0f338d550f6f161
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
