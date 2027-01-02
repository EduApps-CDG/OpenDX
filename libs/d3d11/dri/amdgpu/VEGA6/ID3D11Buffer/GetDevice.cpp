// OpenDX DRI stub generator SHA-256: 2c8f5309dca6742c6c43e08a74d71dc00737bb48ed791da04f9961f9e3312d64
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Buffer::GetDevice and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Buffer::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
