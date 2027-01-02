// OpenDX DRI stub generator SHA-256: 0481e903f29b0ee0e6dea281bdbf96a01ec046fd4cb57a80b9d0afb76877041d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::DrawAuto to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawAuto(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::DrawAuto(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
