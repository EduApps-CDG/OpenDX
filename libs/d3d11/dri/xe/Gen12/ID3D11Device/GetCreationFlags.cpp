// OpenDX DRI stub generator SHA-256: a861904cbfa154c772729c4f81e633614b4ed3dae374f057e917c0750e76df9c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::GetCreationFlags and returns a safe fallback. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetCreationFlags not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
