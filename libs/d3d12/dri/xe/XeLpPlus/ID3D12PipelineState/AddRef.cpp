// OpenDX DRI stub generator SHA-256: abe7397ae9e2f0f3418962aa499d4df4979fe2651175a5129158d1e0def8de46
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
