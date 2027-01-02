// OpenDX DRI stub generator SHA-256: 68ef874f9d566d4fe7364c9f0c5363fb8e3fc5f1ad0de1680490bd9ef69e1c21
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Resource::GetType to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11ResourceStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
