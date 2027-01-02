// OpenDX DRI stub generator SHA-256: 86feec8e3ecd04c7a1efb054cd0597d2f2091bc5fb312776f4e99df9e3f3d580
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
