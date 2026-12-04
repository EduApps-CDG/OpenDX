// OpenDX DRI stub generator SHA-256: f770b616bc041502885bb6d7e17c1d46930eea2dbba1a9acabeb82dfff047033
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
