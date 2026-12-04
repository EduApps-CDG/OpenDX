// OpenDX DRI stub generator SHA-256: 8e6d4fa444dfa4d9a807a3c0f5a327ab4e8ee9e2e8ced5afecb1fbe6dc22a439
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::TestCooperativeLevel. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_TestCooperativeLevel(receiver);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
