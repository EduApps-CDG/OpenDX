// OpenDX DRI stub generator SHA-256: 60ac08db490ef6af12c45a19b99194162ea67a261cdbd4a1047a7be7b8d2eed6
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
