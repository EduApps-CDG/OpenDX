// OpenDX DRI stub generator SHA-256: 350295cd6d7ee38d5891867f7c1b75920b49f0fc1c4b7da55946ffcc4fc9489f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::TestCooperativeLevel. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_TestCooperativeLevel(receiver);
}

} // namespace odx::dri::d3d9::xe::Gen12
