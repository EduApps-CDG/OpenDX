// OpenDX DRI stub generator SHA-256: 065780011e3bcdf22b5a58b1fde24c8047c02d7253d66b159ef631db5d40082c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11PixelShader::Release. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11PixelShader_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
