// OpenDX DRI stub generator SHA-256: 114fedd1b9c86d4311821eda247d8d986446a7048854913463d1f4facc0da85e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
