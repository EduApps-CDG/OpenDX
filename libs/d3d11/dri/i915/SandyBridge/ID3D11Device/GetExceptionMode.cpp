// OpenDX DRI stub generator SHA-256: 74bf84bd9a6aa869243605d1bc1d778be7a17a3aa0cb988f8fa326bd4ab143bc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::GetExceptionMode and returns a safe fallback. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetExceptionMode not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
