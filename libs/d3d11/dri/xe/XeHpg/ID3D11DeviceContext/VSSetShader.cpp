// OpenDX DRI stub generator SHA-256: 7749b92aec3e13bff5671dcc55784c6b262d67fe791f239b3d28786984515b28
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::VSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::VSSetShader(receiver, pVertexShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeHpg
