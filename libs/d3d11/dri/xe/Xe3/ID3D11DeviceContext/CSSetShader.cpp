// OpenDX DRI stub generator SHA-256: 4e93fb5a034ec127e693945c1c22d14fd89be68011f9e3b16ca3293977a1bb59
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::CSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::CSSetShader(receiver, pComputeShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::xe::Xe3
