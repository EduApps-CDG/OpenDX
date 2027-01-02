// OpenDX DRI stub generator SHA-256: c4206ba9ca62e17f4e1fcd2f7ea0eaee49b4605ec59a68153f2ba37e13869c5a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::CreateGeometryShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::CreateGeometryShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppGeometryShader);
}

} // namespace odx::dri::d3d11::i915::Broadwell
