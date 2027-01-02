// OpenDX DRI stub generator SHA-256: ac35992a4b0e620a61f0f6b6744fd23c20a6f810a2f385ae1f3aa8d497a46751
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
