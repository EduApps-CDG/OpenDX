// OpenDX DRI stub generator SHA-256: aedd890714ba92af93dbf54282bbb686217f79d0ca8e1a74edf92393b47f1753
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Resource::Unmap to the previous GPU generation. */
void ID3D12ResourceStub::Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::IvyBridge::ID3D12ResourceStub::Unmap(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Haswell
