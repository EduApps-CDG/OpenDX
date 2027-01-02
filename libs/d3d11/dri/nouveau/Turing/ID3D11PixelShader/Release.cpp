// OpenDX DRI stub generator SHA-256: 21a13145b94f7069f6237abd1c9846c2594a8208d0c1996d0328e4f559d3d676
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11PixelShader::Release. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11PixelShader_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
