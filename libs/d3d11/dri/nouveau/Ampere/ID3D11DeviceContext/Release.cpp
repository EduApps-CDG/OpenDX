// OpenDX DRI stub generator SHA-256: 974e30909ce863d561cbb4d6a8ef9e4c61a96193fc2d54b3db1bd5d49ea50369
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
