// OpenDX DRI stub generator SHA-256: 6e78b21495484b743adf2f53cfeae1718337c0f86245bd2ddcd4be29b8cc28d4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
