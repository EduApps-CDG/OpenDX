// OpenDX DRI stub generator SHA-256: 4d4181254157ec71ddfd03f6e3d7170e25642a57fb79c0e234741790e669f900
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Resource::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
