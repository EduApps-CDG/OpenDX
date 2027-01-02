// OpenDX DRI stub generator SHA-256: 25156d334a1456ba7dcec6d07512031306f845a9b679dcbbc7b687b7a3f27641
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
