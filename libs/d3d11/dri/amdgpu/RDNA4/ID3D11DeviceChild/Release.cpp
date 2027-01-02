// OpenDX DRI stub generator SHA-256: d4ef850bddf70807f0edc945a19a9d8eb52454e77b0eee48b554fc2d51141fe8
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
