// OpenDX DRI stub generator SHA-256: 0e7ecc7d406048c6a94798fd38e1ae3e7ca42330478b502c03c7f4a9ca15f844
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::GetCreationFlags and returns a safe fallback. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetCreationFlags not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
