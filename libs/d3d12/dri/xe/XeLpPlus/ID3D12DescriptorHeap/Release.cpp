// OpenDX DRI stub generator SHA-256: c87f677b63b5fcb8d3ef77f3f4cab64a1c795ad1287dca39284d480ac0fb4892
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
