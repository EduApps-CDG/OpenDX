// OpenDX DRI stub generator SHA-256: e12bb63c372fe497a32827d9d445d837d0812f77d40bc498626223ca21d018ec
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CheckCounterInfo and returns a safe fallback. */
void WINAPI ID3D11DeviceStub::CheckCounterInfo(::ID3D11Device& receiver, D3D11_COUNTER_INFO * pCounterInfo) { //@stub
    std::fputs("Method ID3D11Device::CheckCounterInfo not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
