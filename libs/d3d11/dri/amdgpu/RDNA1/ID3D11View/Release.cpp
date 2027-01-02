// OpenDX DRI stub generator SHA-256: e74f1cbab86d8a84ffb1d4e3cd241e7e0be3ef5867df988bdfcae24488abb595
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
