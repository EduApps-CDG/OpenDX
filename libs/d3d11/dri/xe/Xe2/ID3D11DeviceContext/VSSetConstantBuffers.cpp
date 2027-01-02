// OpenDX DRI stub generator SHA-256: ab7fc6629954522287d6c84f4b183b27f1ee65d418149ca4bb163ab73ee54da8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::VSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::VSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Xe2
