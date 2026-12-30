// OpenDX DRI stub generator SHA-256: 85b664ba713dd6294f4c329f95a344c2c8dc9015142dae260b5d8a21611f4e48
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::Release. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
