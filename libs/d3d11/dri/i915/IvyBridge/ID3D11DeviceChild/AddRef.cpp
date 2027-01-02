// OpenDX DRI stub generator SHA-256: d5460693d6972404e25c55464587a42b903fdcbada8230930921111f4b19051f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
