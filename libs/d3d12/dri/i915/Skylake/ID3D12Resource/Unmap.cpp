// OpenDX DRI stub generator SHA-256: 04716b8734fb70c0aee77da5f22cd2ec77e37f10b7d00aecff97e2c7d2da8f07
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Resource::Unmap to the previous GPU generation. */
void ID3D12ResourceStub::Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::Broadwell::ID3D12ResourceStub::Unmap(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Skylake
