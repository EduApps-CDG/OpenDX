// OpenDX DRI stub generator SHA-256: bf032a9fc9ce007adf4d0a36397adb2c84cd9f6ffe1feb36ee286a3a01ab710c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::VSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::VSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
