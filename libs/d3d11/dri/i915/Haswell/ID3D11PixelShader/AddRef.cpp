// OpenDX DRI stub generator SHA-256: 44e2df87592097b24d1f77310a8ca47db1e659f3e5087e200ff2b8330805d32c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
