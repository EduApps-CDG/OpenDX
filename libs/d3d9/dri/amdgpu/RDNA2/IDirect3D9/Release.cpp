// OpenDX DRI stub generator SHA-256: 20033e027e2c919b368fb3b5d0bb1f872ae179e681511d2b29c429923402fe02
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3D9::Release. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
