// OpenDX DRI stub generator SHA-256: e537b3b5c74ed47624634efddee4132ad11c4d8bdb664e6f907e5963bfaea6fd
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Resource::Unmap to the previous GPU generation. */
void ID3D12ResourceStub::Unmap(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::Haswell::ID3D12ResourceStub::Unmap(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Broadwell
