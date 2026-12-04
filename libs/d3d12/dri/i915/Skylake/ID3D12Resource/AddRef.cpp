// OpenDX DRI stub generator SHA-256: 436e581453bf4660f362d49a01571c0a20b492bb529c94dfe0e2cf3658007b76
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
