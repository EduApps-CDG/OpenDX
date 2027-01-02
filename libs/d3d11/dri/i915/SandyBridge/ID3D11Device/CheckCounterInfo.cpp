// OpenDX DRI stub generator SHA-256: ae4418a033988abbe404b310eb2e79b8e680f6f506a9eca4c17de0d1e4d15010
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CheckCounterInfo and returns a safe fallback. */
void WINAPI ID3D11DeviceStub::CheckCounterInfo(::ID3D11Device& receiver, D3D11_COUNTER_INFO * pCounterInfo) { //@stub
    std::fputs("Method ID3D11Device::CheckCounterInfo not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
