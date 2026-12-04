// OpenDX DRI stub generator SHA-256: 8124ef223f19a5e85556ae3ea553b2cf5dddd60866b493866762a893684de54b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DBaseTexture9::AddRef. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::IDirect3DBaseTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DBaseTexture9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Gen12
