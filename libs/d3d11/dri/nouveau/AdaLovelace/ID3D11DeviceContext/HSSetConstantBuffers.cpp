// OpenDX DRI stub generator SHA-256: 2c9f8e97183ba1ece9b5452bb146545bb3ce87d43365cdd5f1aebb62873b78cb
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::HSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::HSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
