// OpenDX DRI stub generator SHA-256: 625a2339ea883f1e702c8f0828a38e1381d5c7cfea2531dcf35c563128976c6b
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
