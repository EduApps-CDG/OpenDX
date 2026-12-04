// OpenDX DRI stub generator SHA-256: 09215655cc06103228350f319d005294ec3eaa3090cbfff025de296068e429c9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
