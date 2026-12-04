// OpenDX DRI stub generator SHA-256: ae8a3893b8d17acf73f10950b5d30586abe1bb40a52ea6c970ee665a68b6338b
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
