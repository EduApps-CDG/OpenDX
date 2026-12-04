// OpenDX DRI stub generator SHA-256: 0a646983615106280f7b912ba2bfd6ca544aa58f0280440779aed64e2db6b085
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
