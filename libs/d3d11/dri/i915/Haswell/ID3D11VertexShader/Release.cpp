// OpenDX DRI stub generator SHA-256: 7b3ae0a1de69c9016774f35dc5d3a5a7a997f6c6838585cb9183fe0f8cda82dc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
