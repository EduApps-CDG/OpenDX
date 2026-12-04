// OpenDX DRI stub generator SHA-256: c65ca68a9cb59771fdda34ee98bd5f06fd0ffd5b3df7651b60d91a4b0cf84637
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
