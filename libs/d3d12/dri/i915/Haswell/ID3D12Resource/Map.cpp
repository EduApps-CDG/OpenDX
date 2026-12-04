// OpenDX DRI stub generator SHA-256: 1139710c435114adaca37d2a3452e410121f3f630fb73baa5072206c74c64e53
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Resource::Map to the previous GPU generation. */
HRESULT ID3D12ResourceStub::Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12ResourceStub::Map(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Haswell
