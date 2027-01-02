// OpenDX DRI stub generator SHA-256: d2f033118286aa8d404e6f5e9efb1c14ba25b25b37dcfa920ed98889ad14e374
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11ShaderResourceView::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
