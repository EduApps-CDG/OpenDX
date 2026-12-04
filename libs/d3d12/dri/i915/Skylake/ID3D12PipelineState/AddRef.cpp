// OpenDX DRI stub generator SHA-256: b8310e9036bee6365e46a9def512f6d099eeb2d2e16fa0ee40eb82ed64e17935
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
