// OpenDX DRI stub generator SHA-256: 7072b0bd18a03dfae3cc9de8b920b8589408de6f55817ee38784277107abbe35
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Device::CheckCounter to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pDesc, D3D11_COUNTER_TYPE * pType, unsigned int * pActiveCounters, char * szName, unsigned int * pNameLength, char * szUnits, unsigned int * pUnitsLength, char * szDescription, unsigned int * pDescriptionLength) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceStub::CheckCounter(receiver, pDesc, pType, pActiveCounters, szName, pNameLength, szUnits, pUnitsLength, szDescription, pDescriptionLength);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
