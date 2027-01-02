// OpenDX DRI stub generator SHA-256: 592c130951d35dbdc928c3d53d77f8c3f19e219b45261a5518720c272b3282e2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
