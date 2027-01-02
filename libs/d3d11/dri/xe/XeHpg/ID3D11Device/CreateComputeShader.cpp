// OpenDX DRI stub generator SHA-256: 308484ab43cccd8a5630e0ebeef70445698f146e0709513382479d300c2a9b40
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::CreateComputeShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateComputeShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::CreateComputeShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppComputeShader);
}

} // namespace odx::dri::d3d11::xe::XeHpg
