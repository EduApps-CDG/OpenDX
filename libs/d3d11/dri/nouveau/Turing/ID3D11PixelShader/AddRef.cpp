// OpenDX DRI stub generator SHA-256: 2f5111e74ac792beeb1f336c99d466c22c8356e2229b2cdd9891ad544c460b97
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11PixelShader::AddRef. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11PixelShader_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
