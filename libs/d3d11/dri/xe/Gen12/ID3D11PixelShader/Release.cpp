// OpenDX DRI stub generator SHA-256: 09edc12a73309a26f6c39e4bbbee9bd4d0d800f5d20c1b5fec95181741711009
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11PixelShader::Release. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11PixelShader_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
