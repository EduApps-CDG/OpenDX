// OpenDX DRI stub generator SHA-256: b08d9662800f963bcd750787653daf800ddaf340bb3a1467dc2063a231bff97d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3D9::AddRef. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Turing
