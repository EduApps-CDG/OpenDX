// OpenDX DRI stub generator SHA-256: 5cf4d344490a0339159f6ff4a011bf2d9b146397b8cb075923c0685a24edde75
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11ShaderResourceView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::QueryInterface(::ID3D11ShaderResourceView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11ShaderResourceViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::IceLake
