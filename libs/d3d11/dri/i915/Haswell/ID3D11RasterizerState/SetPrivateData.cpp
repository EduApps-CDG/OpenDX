// OpenDX DRI stub generator SHA-256: 87ffd1014dcf53a9f7517629cd2e6f5030c467f85ffcf87c00ade220c9e72524
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11RasterizerState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11RasterizerStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
