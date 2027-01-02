// OpenDX DRI stub generator SHA-256: 927603de97bb9f55519abfb6ce7bd3ca521f9108db1bf04fdbd5ae52a9614ac9
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Buffer::GetDevice to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11BufferStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
