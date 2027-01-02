// OpenDX DRI stub generator SHA-256: 2e0974141f1c43114cc63bef54b4b24d0afe682300f9a59fb44c6c047089ee50
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::Draw to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::Draw(receiver, VertexCount, StartVertexLocation);
}

} // namespace odx::dri::d3d11::xe::XeHpc
