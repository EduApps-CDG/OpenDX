// OpenDX DRI stub generator SHA-256: 4b30a9e5adce59e5ed6d77436f10400ba61125aa0883c698cbe45d2b933c4367
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12FenceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
