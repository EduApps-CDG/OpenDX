// OpenDX DRI stub generator SHA-256: c4b0d9f3fc4973cd796997134b29628fd829ffd397d48fcbb178629468a95094
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3D9::AddRef. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
