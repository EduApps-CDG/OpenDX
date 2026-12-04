// OpenDX DRI stub generator SHA-256: d05fff9f5f1eca4fc9f93ffa78494c2a2f4264d6fdfc4d922575695e477e0098
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::AddRef. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
