// OpenDX DRI stub generator SHA-256: 02dff0cd4a6f494bc256f70380549b39988f6ccab08794580cd599ede8b6be83
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Buffer::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11BufferStub::SetEvictionPriority(::ID3D11Buffer& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11BufferStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::xe::XeHpc
