// OpenDX DRI stub generator SHA-256: 8ab6df790c24963db191587e5abc9e2e911120ecbc191ea667116a419dc6d403
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceChild::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DeviceChildStub::GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DeviceChild::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
