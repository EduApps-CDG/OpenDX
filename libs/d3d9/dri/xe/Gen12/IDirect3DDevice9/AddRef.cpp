// OpenDX DRI stub generator SHA-256: 863f6abba598a5892d100eb94daad8c7ad90e43c220537182d2cb13f5cd6d94a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::AddRef. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Gen12
