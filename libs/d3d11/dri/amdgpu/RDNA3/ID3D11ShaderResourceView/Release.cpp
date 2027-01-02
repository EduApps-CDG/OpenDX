// OpenDX DRI stub generator SHA-256: a2106be4d4d5b1b87f74c7f36ec74eb0bf6ef0099a8d4e9c5a1061e5833aca66
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
