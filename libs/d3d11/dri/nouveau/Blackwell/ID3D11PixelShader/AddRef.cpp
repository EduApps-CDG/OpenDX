// OpenDX DRI stub generator SHA-256: 5dca7a4ce7bef6fc27f21232075ebf2672b58088cb8cb6a106648ad6ecf7adbe
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
