// OpenDX DRI stub generator SHA-256: 9fd3e7da62136cf78cc52efb0a056e5654779ad2f06d60c0eaf7ceaf8531ea30
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
