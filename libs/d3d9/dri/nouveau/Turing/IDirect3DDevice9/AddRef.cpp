// OpenDX DRI stub generator SHA-256: 08c92de445f230cc85d665610cafc73cc4c616c6ea583c776742697b2bc04517
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::AddRef. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Turing
