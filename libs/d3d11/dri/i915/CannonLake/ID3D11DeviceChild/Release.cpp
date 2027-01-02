// OpenDX DRI stub generator SHA-256: 15fd268dd65f65e9f5b20b46729753f569a22b64c48478d23e875d0dc93025cc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
