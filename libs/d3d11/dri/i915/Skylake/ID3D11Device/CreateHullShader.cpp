// OpenDX DRI stub generator SHA-256: 1d264d0be652ecdbbe1500f79d566f81d31a5acc8ce427f1f3e61f1978642173
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::CreateHullShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateHullShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::CreateHullShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppHullShader);
}

} // namespace odx::dri::d3d11::i915::Skylake
