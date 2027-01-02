// OpenDX DRI stub generator SHA-256: ac6073617941959c84a5d463ec4c514ca49d44feaeb61e67cdbb115b1394e927
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
