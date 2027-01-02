// OpenDX DRI stub generator SHA-256: 912b8d9dd5483e1d110970f8774f9ecc9ec34fd245569ffb3e11a7d98977889a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Device::CheckCounter to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pDesc, D3D11_COUNTER_TYPE * pType, unsigned int * pActiveCounters, char * szName, unsigned int * pNameLength, char * szUnits, unsigned int * pUnitsLength, char * szDescription, unsigned int * pDescriptionLength) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceStub::CheckCounter(receiver, pDesc, pType, pActiveCounters, szName, pNameLength, szUnits, pUnitsLength, szDescription, pDescriptionLength);
}

} // namespace odx::dri::d3d11::i915::IceLake
