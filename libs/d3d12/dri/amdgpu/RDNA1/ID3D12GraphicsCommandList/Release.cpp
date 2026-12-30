// OpenDX DRI stub generator SHA-256: bfcf279c987302619d97e47e752d89fa065c25ee2b9c77dd03ce1c927f0ed879
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
