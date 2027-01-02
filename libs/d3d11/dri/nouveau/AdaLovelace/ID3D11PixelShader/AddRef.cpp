// OpenDX DRI stub generator SHA-256: c9992dafcfa76de6ec8e887e9f44a92cbd20ba9efa0c84d9c3b32411737de30e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
