// OpenDX DRI stub generator SHA-256: 8bc242b08a4c9825338250660e6d4dda12ebc33e099ab42056c40b1ca7f4e9c2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::CheckCounter to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pDesc, D3D11_COUNTER_TYPE * pType, unsigned int * pActiveCounters, char * szName, unsigned int * pNameLength, char * szUnits, unsigned int * pUnitsLength, char * szDescription, unsigned int * pDescriptionLength) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::CheckCounter(receiver, pDesc, pType, pActiveCounters, szName, pNameLength, szUnits, pUnitsLength, szDescription, pDescriptionLength);
}

} // namespace odx::dri::d3d11::xe::XeHpg
