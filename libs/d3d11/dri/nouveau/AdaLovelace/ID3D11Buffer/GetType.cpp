// OpenDX DRI stub generator SHA-256: 474ac46822869aab49438d247fb6fce649cbda0161cae48bbd0dd44cc708071c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Buffer::GetType to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11BufferStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
