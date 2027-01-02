// OpenDX DRI stub generator SHA-256: c225b3aeb1b17093147624a2e7cc17c98cdddbd2c967cf4dcba1c1b01a03ebfc
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11BlendState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::SetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11BlendStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
