// OpenDX DRI stub generator SHA-256: 56d0f3a0d9dd8482d2b76d41ade91a3ffb86c5a20dea666d7dc4cc3ee9ba215b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
