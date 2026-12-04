// OpenDX DRI stub generator SHA-256: 3725092661749dcd4674366b00441fb5b81cc22a217efa92b5bb14d6e544a969
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
