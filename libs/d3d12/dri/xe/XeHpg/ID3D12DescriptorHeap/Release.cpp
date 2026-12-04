// OpenDX DRI stub generator SHA-256: 9ebd7ed129ec7582f13b8eba9851b858c861725dd5be198b521d0adb6e977c44
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
