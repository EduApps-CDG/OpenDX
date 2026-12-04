// OpenDX DRI stub generator SHA-256: 51b3ad922762b25c7096360f6797ad785a32a8615107ef0a37c75df8fe204f2a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::Release. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
