// OpenDX DRI stub generator SHA-256: fea51b1c9e3044e4c055d029d09c42bcb6603dbfe533636a6807c5a75dd54a99
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::DSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::DSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
