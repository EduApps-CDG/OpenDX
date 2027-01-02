// OpenDX DRI stub generator SHA-256: bd9016b9ea0ddce6d7f79f30ac099808e59fb615f45f7ec377d9e2d041d02aa2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::CreateVertexShader. */
HRESULT WINAPI ID3D11DeviceStub::CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateVertexShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppVertexShader);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
