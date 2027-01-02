// OpenDX DRI stub generator SHA-256: 7dec08fc2e692a882cab62c6d6a55ce6edaa9b54faa50400d9ebf0891e247b6e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Texture2D::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::QueryInterface(::ID3D11Texture2D& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11Texture2DStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
