// OpenDX DRI stub generator SHA-256: b68dbe1ab0e3c0e70ee7c5c430ee115ab05be5d607e4b8f74faaebe25b2896af
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DTexture9::GetSurfaceLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::GetSurfaceLevel(::IDirect3DTexture9& receiver, unsigned int level, IDirect3DSurface9 ** surface) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DTexture9Stub::GetSurfaceLevel(receiver, level, surface);
}

} // namespace odx::dri::d3d9::xe::Xe3p
