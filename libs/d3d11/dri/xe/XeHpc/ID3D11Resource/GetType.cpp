// OpenDX DRI stub generator SHA-256: 7e648d23e6a33f7804927524875be05e6b7246acb6a1e6dcab3ed9b30819aaac
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Resource::GetType to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11ResourceStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::xe::XeHpc
