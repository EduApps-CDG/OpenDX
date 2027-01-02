// OpenDX DRI stub generator SHA-256: c10e39868d10355205c22484eeec9bb665665918ede6bab9a2e2e509ee828198
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11PixelShader::AddRef. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11PixelShader_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
