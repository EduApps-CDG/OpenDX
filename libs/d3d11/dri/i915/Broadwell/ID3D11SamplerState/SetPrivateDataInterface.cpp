// OpenDX DRI stub generator SHA-256: ae7af879f2305b60739c76d8d149e8e3b623d692f4d4cb3c1770beb2ada7e285
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11SamplerState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateDataInterface(::ID3D11SamplerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11SamplerStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
