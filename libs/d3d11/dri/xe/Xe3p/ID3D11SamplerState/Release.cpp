// OpenDX DRI stub generator SHA-256: 53e0e9ceb411172ad5775f293d08742781d33f41a53165cd21d8c653ceb4b71e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
