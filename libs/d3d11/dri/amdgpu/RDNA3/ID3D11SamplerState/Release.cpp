// OpenDX DRI stub generator SHA-256: 0aa37d52d11e65ab22edc8081cc46f44f59229d031b8a1c18a7da7b15eb7f133
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
