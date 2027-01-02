// OpenDX DRI stub generator SHA-256: c8a7dff6e00322188ccbc8c3889f955166db5be322eaffdcae9c02cc43524bbd
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
