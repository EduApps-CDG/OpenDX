// OpenDX DRI stub generator SHA-256: ca1fced12438059610895553f52e5ad8bab44ba096713c23a4ed7235874948e3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::CheckCounterInfo to the previous GPU generation. */
void WINAPI ID3D11DeviceStub::CheckCounterInfo(::ID3D11Device& receiver, D3D11_COUNTER_INFO * pCounterInfo) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::CheckCounterInfo(receiver, pCounterInfo);
}

} // namespace odx::dri::d3d11::xe::Xe3
