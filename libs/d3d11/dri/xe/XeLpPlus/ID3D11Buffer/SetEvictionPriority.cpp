// OpenDX DRI stub generator SHA-256: 8cd1c0fcfed078c7bae48bca3a4b578cc4dd07ae2f25746e0be2ba8b46a1b956
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Buffer::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11BufferStub::SetEvictionPriority(::ID3D11Buffer& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11BufferStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
