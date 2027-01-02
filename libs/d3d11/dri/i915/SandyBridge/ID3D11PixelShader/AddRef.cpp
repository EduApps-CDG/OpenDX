// OpenDX DRI stub generator SHA-256: 403cc99f827ca5ad93df9975103c72d3f574ebc305ce9818cd5c1814f2244294
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11PixelShader::AddRef. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11PixelShader_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
