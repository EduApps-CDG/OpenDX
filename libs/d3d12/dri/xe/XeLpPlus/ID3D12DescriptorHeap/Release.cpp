// OpenDX DRI stub generator SHA-256: 22662d92cf1dc11e36f81815df93ff7bc7949313d5e2a25dafc8255b11c201a6
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
