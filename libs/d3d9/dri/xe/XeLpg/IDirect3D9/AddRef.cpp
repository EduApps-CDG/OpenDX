// OpenDX DRI stub generator SHA-256: fb77fbc68f5cd2e1d1ae8abea4119b2d5cb659d743f08c56d36e0bd74fe40116
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
