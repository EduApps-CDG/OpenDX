// OpenDX DRI stub generator SHA-256: 260fb9ffbe6ad76be41d57a980e94384c0fa99efba388540a6f560b171f7d2c3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
