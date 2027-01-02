// OpenDX DRI stub generator SHA-256: 1949df3ac141589b8f726940c31dc2afda5d175865e2e47c05818893f95a493c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceChild::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    std::fputs("Method ID3D11DeviceChild::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
