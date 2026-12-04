// OpenDX DRI stub generator SHA-256: 4adacfcd7f6e9dbf96b30df7e03bdadb80bf1c7fc0c0290c2a1dd9b930f2eba6
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Fence::SetEventOnCompletion to the previous GPU generation. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, void * stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12FenceStub::SetEventOnCompletion(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
