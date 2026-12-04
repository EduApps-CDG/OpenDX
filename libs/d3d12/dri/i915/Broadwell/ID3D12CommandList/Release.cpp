// OpenDX DRI stub generator SHA-256: d844f80defeb28487314ee2d47d5d5ff2aaac3ab91d5346b26ca20e5bd1803ef
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
