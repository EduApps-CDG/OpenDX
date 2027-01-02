// OpenDX DRI stub generator SHA-256: eda026b2d931761b23faac53477df55fce8a682828e15b0f4e3e5b241e748d8f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11PixelShader::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::SetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11PixelShaderStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
