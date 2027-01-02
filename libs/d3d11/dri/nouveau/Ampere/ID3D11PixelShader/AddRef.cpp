// OpenDX DRI stub generator SHA-256: 0e13d8df2de368b8cf6bb2339720f72a4db81a0fbcf9d78fe76c38386809b537
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
