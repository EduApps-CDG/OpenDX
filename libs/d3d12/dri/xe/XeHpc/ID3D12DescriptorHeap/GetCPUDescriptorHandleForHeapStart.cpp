// OpenDX DRI stub generator SHA-256: 906df2f669f3ecf04e865daca5618d870677471f91bae9a2fccb3adfe5363b5a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_CPU_DESCRIPTOR_HANDLE> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
