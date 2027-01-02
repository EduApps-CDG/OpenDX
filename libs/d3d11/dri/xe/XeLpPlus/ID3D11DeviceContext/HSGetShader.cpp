// OpenDX DRI stub generator SHA-256: 73d0e8387ee4d9329919d5402ea32959c450c902daf581bcc73b900e17d0d220
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::HSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::HSGetShader(receiver, ppHullShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
