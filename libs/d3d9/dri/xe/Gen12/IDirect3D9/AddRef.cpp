// OpenDX DRI stub generator SHA-256: 93ee982a5bd961e1112de93d905f281b825111175818b410274735e14e87e8fd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3D9::AddRef. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Gen12
