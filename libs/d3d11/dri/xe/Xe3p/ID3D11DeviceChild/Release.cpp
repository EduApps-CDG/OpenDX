// OpenDX DRI stub generator SHA-256: 26c49d40183e0649cc6b9cbca03de4f1c5a443fa32ac122ac3673ff723b22d1e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
