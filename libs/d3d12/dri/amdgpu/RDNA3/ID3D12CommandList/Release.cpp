// OpenDX DRI stub generator SHA-256: e245496abf0cf82819da6152cd1e1fe08719dac287bb37ebec6752cc73a43b72
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
