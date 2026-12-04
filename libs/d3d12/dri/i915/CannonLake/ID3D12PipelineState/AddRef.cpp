// OpenDX DRI stub generator SHA-256: 0f9004981a8b65efbe89c312982bf4af7ee0f8f0129d271c0750f6242794e06a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
