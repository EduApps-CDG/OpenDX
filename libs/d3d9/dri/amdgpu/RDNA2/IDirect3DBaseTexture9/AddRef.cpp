// OpenDX DRI stub generator SHA-256: ee67eb83396949c76d40eddbc52bca311f7b7c725acabb97ef847033bd482118
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DBaseTexture9::AddRef. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::IDirect3DBaseTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DBaseTexture9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
