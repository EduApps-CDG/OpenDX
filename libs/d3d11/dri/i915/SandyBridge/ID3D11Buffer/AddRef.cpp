// OpenDX DRI stub generator SHA-256: 3d82423fa7adb62b58e1d60583eab395953f9ce1b43cee988c3705fde8c78105
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Buffer::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
