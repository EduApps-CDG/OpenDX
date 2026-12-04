// OpenDX DRI stub generator SHA-256: d01f672cf2677da4d44ddb5b1d3cd9017fc6e3276a9a66a8336c89e7d44d5820
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
