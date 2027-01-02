// OpenDX DRI stub generator SHA-256: d29d131fcb3bfddb5d02f519e85fe0e052476c941f6efcf9a8b1f1e11be7bdad
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::CheckCounter to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pDesc, D3D11_COUNTER_TYPE * pType, unsigned int * pActiveCounters, char * szName, unsigned int * pNameLength, char * szUnits, unsigned int * pUnitsLength, char * szDescription, unsigned int * pDescriptionLength) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::CheckCounter(receiver, pDesc, pType, pActiveCounters, szName, pNameLength, szUnits, pUnitsLength, szDescription, pDescriptionLength);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
