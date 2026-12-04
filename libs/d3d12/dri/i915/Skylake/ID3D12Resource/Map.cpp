// OpenDX DRI stub generator SHA-256: ce7a400fadfafdfa48381df63052b08807e5351b80c172e9c59d9b3c8d7ecc17
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Resource::Map to the previous GPU generation. */
HRESULT ID3D12ResourceStub::Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12ResourceStub::Map(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Skylake
