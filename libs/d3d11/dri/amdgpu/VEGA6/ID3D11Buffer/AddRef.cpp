// OpenDX DRI stub generator SHA-256: 76d39bee5ad38410092f63c279a85747d0ad43096f358c0b6e50f28be1237e6c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Buffer::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
