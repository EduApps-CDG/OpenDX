// OpenDX DRI stub generator SHA-256: 14f711f2fe8989485ca1e54ddde2aec8dfddfa60cb571360ea8ac22b981b0345
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
