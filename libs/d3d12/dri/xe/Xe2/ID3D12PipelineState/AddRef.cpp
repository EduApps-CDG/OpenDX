// OpenDX DRI stub generator SHA-256: a4a598fa9b9408faa5f32a72a28ee1a40fbc9ea2ea37056a75587d7cb813920e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
