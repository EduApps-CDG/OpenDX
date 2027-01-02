// OpenDX DRI stub generator SHA-256: ad60043f3046a8df18943eca1f6163ed8fc3f2ccabe08637b111e7c3b9f053dd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
