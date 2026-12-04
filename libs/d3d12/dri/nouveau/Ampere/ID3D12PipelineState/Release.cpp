// OpenDX DRI stub generator SHA-256: 2a28dfec16328e957eb6e4876273cf7db32f6bb4efdee61df187faf7753e9874
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
