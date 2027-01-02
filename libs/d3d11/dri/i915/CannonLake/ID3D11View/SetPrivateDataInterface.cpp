// OpenDX DRI stub generator SHA-256: f2cfddd132c2518bf3ad587bd371f461d553d677466afb35d458e690d4e77e18
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11View::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateDataInterface(::ID3D11View& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11ViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
