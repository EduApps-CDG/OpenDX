// OpenDX DRI stub generator SHA-256: fbf78c689944e02fb3ead42b9256d1072bf32adad440e0244ccd3dac0ee28065
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandQueue::Signal to the previous GPU generation. */
HRESULT ID3D12CommandQueueStub::Signal(::odx::dri::NativeCall<HRESULT> native, ID3D12Fence * stubArg0, UINT64 stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandQueueStub::Signal(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::CannonLake
