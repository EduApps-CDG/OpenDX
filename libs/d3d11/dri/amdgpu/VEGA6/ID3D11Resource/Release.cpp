// OpenDX DRI stub generator SHA-256: ca6fc1305bcece5fbcabe09100d46d889bc7d8f73ce1435d77fc26378ca0933b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Resource::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
