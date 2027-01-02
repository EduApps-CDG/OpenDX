// OpenDX DRI stub generator SHA-256: ac43a9668b57d3ec2da473dde249265581becd244cfd354a65b99171c491031d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
