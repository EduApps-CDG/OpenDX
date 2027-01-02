// OpenDX DRI stub generator SHA-256: d26e212b3380adff74edab1d86393190471cfcd973a38d19020dc5b6edff9519
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::HSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::HSGetShader(receiver, ppHullShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::i915::CannonLake
