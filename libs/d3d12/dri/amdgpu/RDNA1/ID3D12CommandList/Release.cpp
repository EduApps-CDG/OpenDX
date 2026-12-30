// OpenDX DRI stub generator SHA-256: 5c1056b2c9d3c8153d2f0581964fc17ef7c5034449a0c1c8fe2bdee2197cd998
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
