// OpenDX DRI stub generator SHA-256: e254a224a6089f5ff8776928a1de770d69e00f817d7f7d6125c26ac9656f93ac
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DTexture9::Release. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
