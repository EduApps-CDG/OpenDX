// OpenDX DRI stub generator SHA-256: 365844a23dd98f2364ac38b83d115c8e0574f0a001e5ac4b8d3b8e1430d8e9e7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
