// OpenDX DRI stub generator SHA-256: 16372586956a5181a9f5812412ed0ea0bdc942dbb21c13699b08c85b7b8d195e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::QueryInterface(::ID3D11DeviceContext& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Gen12
