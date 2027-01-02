// OpenDX DRI stub generator SHA-256: 78885ccaadcf02ae4e6f50f50eeeafee43482f5ced393a9d132201811900fb09
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
