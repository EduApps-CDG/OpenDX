// OpenDX DRI stub generator SHA-256: 7a7162d96e614c5b3b42573cf344d0a224807274e55296bd3f8deece768c03ac
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
