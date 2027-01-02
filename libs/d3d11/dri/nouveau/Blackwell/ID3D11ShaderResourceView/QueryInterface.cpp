// OpenDX DRI stub generator SHA-256: 7c20a394903d8ee3da8d8f591872965ab2ae03137f16b77c4fb040f31ccaf98e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11ShaderResourceView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::QueryInterface(::ID3D11ShaderResourceView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11ShaderResourceViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
