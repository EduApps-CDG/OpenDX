// OpenDX DRI stub generator SHA-256: 0fd6e153751f28bf51ca010f7dc307d4e4247c822288675e2449596846088afc
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
