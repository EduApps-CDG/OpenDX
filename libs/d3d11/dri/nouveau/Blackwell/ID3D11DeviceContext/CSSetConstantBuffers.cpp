// OpenDX DRI stub generator SHA-256: fe86ea4f91630c806d9c8dd1dd7c595bb8f3e7ddfe23dbe78d881b850a1f533c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::CSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::CSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
