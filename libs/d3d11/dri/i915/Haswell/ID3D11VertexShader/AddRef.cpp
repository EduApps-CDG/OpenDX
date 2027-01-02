// OpenDX DRI stub generator SHA-256: a4e00e4c3ba42c2170568200637e4c94a644bba0f02f45fcda1a1089378ea5b9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
