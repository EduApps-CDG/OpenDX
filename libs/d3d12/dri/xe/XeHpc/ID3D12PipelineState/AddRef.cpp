// OpenDX DRI stub generator SHA-256: 79e7e8fc8930ef6ef6ed3645b01c5369aab99504640f68d23dabdc1a0a448681
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
