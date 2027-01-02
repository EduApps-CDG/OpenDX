// OpenDX DRI stub generator SHA-256: 67ec8285f5f01bb29aa6e9a0f53af5e31f23a4969f812c713616c9fa68fbcbe9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11View::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::QueryInterface(::ID3D11View& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11ViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
