// OpenDX DRI stub generator SHA-256: c7dcd4095109e833bf5bc36b25cb9bfb19a240bcb9d17448c7e294f22dc6f216
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
