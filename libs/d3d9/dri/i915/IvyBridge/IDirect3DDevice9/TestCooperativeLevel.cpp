// OpenDX DRI stub generator SHA-256: 8b4755a1377cdef2301a81ed3bee14430758afd0fe9294abbc7297e593e47b1d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::TestCooperativeLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::TestCooperativeLevel(native);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
