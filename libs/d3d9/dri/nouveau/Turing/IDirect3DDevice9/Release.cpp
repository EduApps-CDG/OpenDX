// OpenDX DRI stub generator SHA-256: 4b1bcfdd8a6ae016dcb279189fb8daceb6f42fb75a547deb76fde3c81c43c7c5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::Release. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Turing
