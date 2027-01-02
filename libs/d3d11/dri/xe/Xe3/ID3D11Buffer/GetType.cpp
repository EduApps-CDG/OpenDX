// OpenDX DRI stub generator SHA-256: 8a3bb12004eca5543fd4d1fc32bdc9c385c0fb4ff40b6372addbd90da426df0b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Buffer::GetType to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11BufferStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::xe::Xe3
