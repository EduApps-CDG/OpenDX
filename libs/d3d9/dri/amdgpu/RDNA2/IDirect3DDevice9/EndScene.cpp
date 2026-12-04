// OpenDX DRI stub generator SHA-256: bc67fe19a44cc76f4b3c3a8c2146fd141e6dbafc02ca238637342b3222c60a67
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::EndScene. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_EndScene(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
