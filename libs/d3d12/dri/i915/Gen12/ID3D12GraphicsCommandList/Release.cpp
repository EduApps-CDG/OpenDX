// OpenDX DRI stub generator SHA-256: 5942dab9cf45322dfdf8bb91f0bc2cf32767ce675d20dd96e9dd6d6bdf8f8968
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
