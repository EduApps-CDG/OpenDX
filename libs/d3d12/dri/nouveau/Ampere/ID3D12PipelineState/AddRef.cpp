// OpenDX DRI stub generator SHA-256: 9f2daa8bd76d8bc54674bbc7160d578fa3ab8bb63b0616cd7c8a52f762ff3332
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
