// OpenDX DRI stub generator SHA-256: 0d38490bf8ae5bad52d75428e32c0b771ffc556e9677d8fdbfc10b52347e0985
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
