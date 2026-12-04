// OpenDX DRI stub generator SHA-256: 23039556fd0a382aaee3d3fa5a20336bf0c4ce08c169bb924ab086a0387064f7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
