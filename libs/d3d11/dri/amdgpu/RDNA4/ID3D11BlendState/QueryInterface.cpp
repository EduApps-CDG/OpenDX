// OpenDX DRI stub generator SHA-256: 9ca9bcd452a45f24dc8c8efd2ac04e15e785de2bc8ec1e09e66dd31d2e2b8948
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11BlendState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::QueryInterface(::ID3D11BlendState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11BlendStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
