// OpenDX DRI stub generator SHA-256: 9be89c48bedbaf1a35b2853ad22b6137921bca712783182af52eb85f569f70e2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Texture2D::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::QueryInterface(::ID3D11Texture2D& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11Texture2DStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::IceLake
