// OpenDX DRI stub generator SHA-256: 565e9613eb8734c17433ad68b3f030b8b4b89d725c255835cb097bdbe8bbe0a8
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
