// OpenDX DRI stub generator SHA-256: 05f04a8b4c111199f4b5d8243c92e63a483b4d66dd607d60233006f52946ecb5
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::SetDescriptorHeaps to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetDescriptorHeaps(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::SetDescriptorHeaps(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpg
