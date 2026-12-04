// OpenDX DRI stub generator SHA-256: 0943de0c6733ab3c0335006cbf049867adfe9a24afb284767fee410ff3641fdd
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
