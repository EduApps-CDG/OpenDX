// OpenDX DRI stub generator SHA-256: e4d22d8f987e08cf3a714ca916d97c39a9a624c10dcc287d4acea37162f5828a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Buffer::AddRef. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
