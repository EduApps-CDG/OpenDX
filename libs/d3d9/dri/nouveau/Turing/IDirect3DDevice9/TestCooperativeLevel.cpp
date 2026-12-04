// OpenDX DRI stub generator SHA-256: f0654f5f96a8a517a927b4c9ab6c4c235723ce5d5795b4ab90eae0ec87f67438
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::TestCooperativeLevel. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_TestCooperativeLevel(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Turing
