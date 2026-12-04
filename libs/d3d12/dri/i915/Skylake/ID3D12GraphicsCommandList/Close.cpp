// OpenDX DRI stub generator SHA-256: f2d08bc35a095a878d82164bfadb2d95450316e975e89a6d7cc2fe69747c2197
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
