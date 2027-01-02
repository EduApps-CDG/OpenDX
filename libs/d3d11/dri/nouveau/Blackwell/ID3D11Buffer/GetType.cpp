// OpenDX DRI stub generator SHA-256: 2d1b7576a23a06cdda5d70ea6fff58d081cbe2bd55022719f1223b702d410f1d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Buffer::GetType to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11BufferStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
