// OpenDX DRI stub generator SHA-256: bb4e0e834988b29c5b2e67f1f3ad6c62b764e559fb472edbdb556b21bc652529
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
