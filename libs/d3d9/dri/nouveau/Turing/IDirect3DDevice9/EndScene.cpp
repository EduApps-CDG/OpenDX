// OpenDX DRI stub generator SHA-256: 7ae7a7805c33b19f609d93f5ef04275e925b5b1fb4291731cf002aa641690de9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::EndScene. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_EndScene(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Turing
