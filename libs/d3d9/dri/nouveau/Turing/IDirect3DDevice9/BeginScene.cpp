// OpenDX DRI stub generator SHA-256: 1c0ddf7e88d78186626db786b11a344e2b17ce36520567720223628908e0760e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::BeginScene. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_BeginScene(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Turing
