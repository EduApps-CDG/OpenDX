// OpenDX DRI stub generator SHA-256: 66f34c8f33b3e758356fb15506249edea97eeb52d8036b4df1dfff29be5bc60b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DTexture9::AddRef. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
