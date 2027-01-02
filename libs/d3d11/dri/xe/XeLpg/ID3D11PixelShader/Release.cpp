// OpenDX DRI stub generator SHA-256: a1e297bd337947418575e3d7ffaf1d23973b40b1e9f025597ad62f8407d4fa02
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
