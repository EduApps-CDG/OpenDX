// OpenDX DRI stub generator SHA-256: aa3bbe2fd554d8b907b9606dfca0fd23b4b3b56e91954c0045609353e29036ba
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceChild::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    std::fputs("Method ID3D11DeviceChild::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
