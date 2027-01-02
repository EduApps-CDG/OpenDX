// OpenDX DRI stub generator SHA-256: b00bc303c3f30f09c61edf23e5fca40754ab7ea495d8f9effab72d2cf7916c3a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::QueryInterface(::ID3D11DeviceContext& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Skylake
