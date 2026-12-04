// OpenDX DRI stub generator SHA-256: 9fcf3b8e6e51c69c82eb8dee0c69687af35f4bf146565888e42c87fd0ee0f98b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DBaseTexture9::AddRef. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::IDirect3DBaseTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DBaseTexture9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Turing
