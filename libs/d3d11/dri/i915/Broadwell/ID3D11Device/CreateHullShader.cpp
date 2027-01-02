// OpenDX DRI stub generator SHA-256: 413f8f3e33e3a124129322880fce5a3c5379e65fc0f1f53404d78c6fe0cf775b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::CreateHullShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateHullShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::CreateHullShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppHullShader);
}

} // namespace odx::dri::d3d11::i915::Broadwell
