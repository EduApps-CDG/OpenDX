// OpenDX DRI stub generator SHA-256: 118cb9c978d3e7a2ea850d2a83e03ee1cec79ee2f5759c75117cbda7f3939f4e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3D9::QueryInterface. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_QueryInterface(receiver, riid, ppvObj);
}

} // namespace odx::dri::d3d9::nouveau::Turing
