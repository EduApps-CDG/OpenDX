// OpenDX DRI stub generator SHA-256: d7ea607e38ded3fb54daed712fc28c1c734e0ae6fe701ff391fccc24a707be9d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
