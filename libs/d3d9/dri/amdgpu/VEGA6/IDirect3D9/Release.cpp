// OpenDX DRI stub generator SHA-256: c3b66d9a220f9458436db025e655e893b2fbb50e8add665ac841d4ff7094f462
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3D9::Release. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
