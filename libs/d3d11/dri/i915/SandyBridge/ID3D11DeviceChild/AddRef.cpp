// OpenDX DRI stub generator SHA-256: a16e81e23c3947cd51b1378df9bb1795a6d6ba1df2df79b9c7c68757b120683a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceChild::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    std::fputs("Method ID3D11DeviceChild::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
