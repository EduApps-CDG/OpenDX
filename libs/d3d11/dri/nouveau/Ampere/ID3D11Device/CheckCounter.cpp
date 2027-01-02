// OpenDX DRI stub generator SHA-256: 92ec4ed36ff086f37fc3b39703bbd714d75cad77e3301f2145ba32e3d282670f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::CheckCounter to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pDesc, D3D11_COUNTER_TYPE * pType, unsigned int * pActiveCounters, char * szName, unsigned int * pNameLength, char * szUnits, unsigned int * pUnitsLength, char * szDescription, unsigned int * pDescriptionLength) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::CheckCounter(receiver, pDesc, pType, pActiveCounters, szName, pNameLength, szUnits, pUnitsLength, szDescription, pDescriptionLength);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
