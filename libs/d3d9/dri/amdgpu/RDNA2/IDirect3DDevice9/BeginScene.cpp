// OpenDX DRI stub generator SHA-256: ccb687c9743967e805da34a754f4478e248ea3211cc151a060b8055143d705a8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::BeginScene. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_BeginScene(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
