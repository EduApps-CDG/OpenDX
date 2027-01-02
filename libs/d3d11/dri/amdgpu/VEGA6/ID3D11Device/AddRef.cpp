// OpenDX DRI stub generator SHA-256: 4f37b782a792b4d6ca3fb5f857ba3cf38bd211cb51edec2680a7172941c49fdb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
