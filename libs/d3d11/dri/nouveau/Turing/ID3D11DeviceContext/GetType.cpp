// OpenDX DRI stub generator SHA-256: f4b18d4809c02dc7bbeb6b741e05e127475f4f18add7cf0ab3d47176c639f091
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::GetType and returns a safe fallback. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetType not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
