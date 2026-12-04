// OpenDX DRI stub generator SHA-256: 65e8a033de992293c3da953ce170dc748095a7454655b42f6d463c8eb658b47a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpg
