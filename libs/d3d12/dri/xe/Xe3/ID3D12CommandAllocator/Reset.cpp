// OpenDX DRI stub generator SHA-256: 24d8809226d21aec4d188fbd8c33a18549d19722b4c5e14683761ee08808cd11
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
