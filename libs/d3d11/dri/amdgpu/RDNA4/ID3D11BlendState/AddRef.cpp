// OpenDX DRI stub generator SHA-256: f8b1fe278b593ac0054848e64b252c2868e40ed97c33f534eee6c4e9d4ba3fa1
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
