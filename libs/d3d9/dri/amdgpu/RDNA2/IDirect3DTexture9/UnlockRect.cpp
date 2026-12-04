// OpenDX DRI stub generator SHA-256: 6906fea53372cd5efcbeb85d289097a952de30dea9f728fd49aaab9dd99f7628
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DTexture9::UnlockRect. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_UnlockRect(receiver, level);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
