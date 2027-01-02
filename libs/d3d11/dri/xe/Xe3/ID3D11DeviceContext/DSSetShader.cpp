// OpenDX DRI stub generator SHA-256: d0a056dec80679e3893ec8ba036183d8e3837529bef3914f0e1fc1b5d396551b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::DSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader * pDomainShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::DSSetShader(receiver, pDomainShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::xe::Xe3
