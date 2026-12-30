// OpenDX DRI stub generator SHA-256: f224d351857847aa4c42a3ef2373c99d4036bc8f5028ac58b0580a51fb2cfe2d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DBaseTexture9::Release. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DBaseTexture9_Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
