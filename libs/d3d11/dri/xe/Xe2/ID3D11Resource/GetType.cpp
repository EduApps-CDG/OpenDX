// OpenDX DRI stub generator SHA-256: a62ee8399b6d6e5184586e065a12a40f905cdc2220b73d6dfaa57fad13d3b4be
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Resource::GetType to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11ResourceStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::xe::Xe2
