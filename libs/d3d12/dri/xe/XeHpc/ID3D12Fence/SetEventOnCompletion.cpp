// OpenDX DRI stub generator SHA-256: 15a92603c1754abcdfbbcf8671da832bae8906ac552f36ea286e19d140f60097
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Fence::SetEventOnCompletion to the previous GPU generation. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, void * stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12FenceStub::SetEventOnCompletion(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpc
