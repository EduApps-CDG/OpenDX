// OpenDX DRI stub generator SHA-256: db1ff510a6ae0cd176e78cf1cc6650247aed7cf1236dd697463a48f4f04ecf84
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
