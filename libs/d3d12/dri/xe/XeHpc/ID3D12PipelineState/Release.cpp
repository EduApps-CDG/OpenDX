// OpenDX DRI stub generator SHA-256: 7e5c1bb71317c0a7477fb131851e88aa2e53f3b7e05ae5fc0c04a871272577cc
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
