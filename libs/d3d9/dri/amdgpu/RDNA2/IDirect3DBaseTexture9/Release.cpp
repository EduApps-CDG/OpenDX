// OpenDX DRI stub generator SHA-256: 3d0648a524dd8f1ec20ffcf9f0e5f51b47a469ef163de06e7cbb37cb655e498f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DBaseTexture9::Release. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DBaseTexture9_Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
