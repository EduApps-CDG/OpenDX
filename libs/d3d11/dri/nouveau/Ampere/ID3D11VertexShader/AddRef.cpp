// OpenDX DRI stub generator SHA-256: c805086af5fe683a3e2429761e3250645673cdf40e07e357f9c96a64ff2958bc
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
