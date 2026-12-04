// OpenDX DRI stub generator SHA-256: 568dc1f2771fecef449c46fbea58eaa24b228c24a6c71ca471d13f00d0bfcfb7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12GraphicsCommandList::SetDescriptorHeaps to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetDescriptorHeaps(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::XeLpg::ID3D12GraphicsCommandListStub::SetDescriptorHeaps(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe2
