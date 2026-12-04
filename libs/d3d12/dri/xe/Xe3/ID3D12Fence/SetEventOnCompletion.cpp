// OpenDX DRI stub generator SHA-256: 06f74b6641a69ce959284f3723d9cc12d675a13860e20816fd154c48ef8121ed
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Fence::SetEventOnCompletion to the previous GPU generation. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, void * stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12FenceStub::SetEventOnCompletion(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3
