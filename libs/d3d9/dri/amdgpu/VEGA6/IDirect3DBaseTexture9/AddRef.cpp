// OpenDX DRI stub generator SHA-256: d72007f82e4a02f1a5d2f243e07cd705201768d23dbce0e76febf2ab167bc9cd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DBaseTexture9::AddRef. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::IDirect3DBaseTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DBaseTexture9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
