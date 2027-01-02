// OpenDX DRI stub generator SHA-256: 3239e33c3f668c59cec1642078de5852212910427cf4c0d4940d285d327f8b1e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Buffer::QueryInterface. */
HRESULT WINAPI ID3D11BufferStub::QueryInterface(::ID3D11Buffer& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
