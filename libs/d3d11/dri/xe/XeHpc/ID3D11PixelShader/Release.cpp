// OpenDX DRI stub generator SHA-256: 924d4c35ed2b3e5121f3fd9d98bfcb62af778f62ce8eb8b77a0346230ba7419f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
