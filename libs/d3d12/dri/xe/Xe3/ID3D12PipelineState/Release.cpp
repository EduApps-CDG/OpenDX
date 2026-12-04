// OpenDX DRI stub generator SHA-256: 5a05bc3fd2ad0438799d7223cf780c135f30ade1ee4b778c690c60c618bcd624
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
