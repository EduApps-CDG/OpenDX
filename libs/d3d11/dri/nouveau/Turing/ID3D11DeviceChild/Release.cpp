// OpenDX DRI stub generator SHA-256: f6d77e7deb225fca02551fbbc6b9315453e24d5c07b270bda237b996170337ec
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceChild::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    std::fputs("Method ID3D11DeviceChild::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
