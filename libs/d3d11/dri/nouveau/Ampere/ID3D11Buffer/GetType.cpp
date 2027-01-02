// OpenDX DRI stub generator SHA-256: faa539fc046e2109ccb33e138b9f22166e14aa5f99b324b015241aaae071d928
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Buffer::GetType to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11BufferStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
