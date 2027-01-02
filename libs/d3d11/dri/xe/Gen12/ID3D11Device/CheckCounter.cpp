// OpenDX DRI stub generator SHA-256: a760e46e03f8aff51cf9494c4a4dbf93d56d6fe3504823110db77e2a1b746dc0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CheckCounter and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pDesc, D3D11_COUNTER_TYPE * pType, unsigned int * pActiveCounters, char * szName, unsigned int * pNameLength, char * szUnits, unsigned int * pUnitsLength, char * szDescription, unsigned int * pDescriptionLength) { //@stub
    std::fputs("Method ID3D11Device::CheckCounter not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
