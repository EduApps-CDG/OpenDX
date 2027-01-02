// OpenDX DRI stub generator SHA-256: 49d0d9b5187ab22a3e8c2165d0047f8818973fbaef29f679072cf479af961c3d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11BlendState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::SetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11BlendStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Skylake
