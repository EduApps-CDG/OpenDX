// OpenDX DRI stub generator SHA-256: f820ef1ef9a4a6d8e1f97cb779f887a803ea069d9fc97957a5eb9c10a5e44924
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
