// OpenDX DRI stub generator SHA-256: c759e0b30a8b986184f58bad68d3536e3061f38ce70ebceb7a77a495e62325bd
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11PixelShader::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::SetPrivateDataInterface(::ID3D11PixelShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11PixelShaderStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
