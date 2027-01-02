// OpenDX DRI stub generator SHA-256: 1bef99d4373a36434350456982d05fec958816c92fc085cf2ac1fd0de920c76f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::GSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::GSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
