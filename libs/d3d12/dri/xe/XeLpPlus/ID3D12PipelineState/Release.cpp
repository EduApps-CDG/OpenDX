// OpenDX DRI stub generator SHA-256: bca960826055b8025f4f3122c72e361e0190d506e34b3a6ed9cd09a421e190f8
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
