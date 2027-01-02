// OpenDX DRI stub generator SHA-256: 0db0da1231fdc7c8ce5ea197acd3079c0ac4c0c06447b082658aa746de022ed0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::CreatePixelShader. */
HRESULT WINAPI ID3D11DeviceStub::CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreatePixelShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppPixelShader);
}

} // namespace odx::dri::d3d11::nouveau::Turing
