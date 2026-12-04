// OpenDX DRI stub generator SHA-256: 7815b8fd60fdd8d385f72fcda93177616d69886a359c80b9e22058cd75c225df
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
