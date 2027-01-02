// OpenDX DRI stub generator SHA-256: 0bc0a620f5aad5c73e462a22774fa3fc5544ac21634b39e07f6c3c8bc0240950
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CheckCounterInfo and returns a safe fallback. */
void WINAPI ID3D11DeviceStub::CheckCounterInfo(::ID3D11Device& receiver, D3D11_COUNTER_INFO * pCounterInfo) { //@stub
    std::fputs("Method ID3D11Device::CheckCounterInfo not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
