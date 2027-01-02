// OpenDX DRI stub generator SHA-256: ae9cccb42836527e043d4bd5667afcd28c3fb28c6ca12cece656b8c824d23015
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
