// OpenDX DRI stub generator SHA-256: c368fd3e50f7c9fcd70177c01ea0386b15cc55eb2d6062c5703f007497a3e849
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::CreateHullShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateHullShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::CreateHullShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppHullShader);
}

} // namespace odx::dri::d3d11::xe::XeLpg
