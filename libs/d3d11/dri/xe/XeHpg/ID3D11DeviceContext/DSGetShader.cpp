// OpenDX DRI stub generator SHA-256: a512045caff23cf2c31b369e1d37abff1b9f6cc606745305dfdfc8fc27b78cc4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::DSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader ** ppDomainShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::DSGetShader(receiver, ppDomainShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeHpg
