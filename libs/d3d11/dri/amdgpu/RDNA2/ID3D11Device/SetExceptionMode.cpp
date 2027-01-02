// OpenDX DRI stub generator SHA-256: 7d5ac3de5846a269ffb531767e7407ba6597c76772e80589a00c1a7689d593ba
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::SetExceptionMode to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetExceptionMode(::ID3D11Device& receiver, unsigned int RaiseFlags) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::SetExceptionMode(receiver, RaiseFlags);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
