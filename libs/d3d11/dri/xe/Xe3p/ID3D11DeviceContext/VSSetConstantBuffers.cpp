// OpenDX DRI stub generator SHA-256: 21286e4e6c2ad85d261dd374803cd521e6e9a47e09398e179e6419e34c88ddc4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::VSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::VSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Xe3p
