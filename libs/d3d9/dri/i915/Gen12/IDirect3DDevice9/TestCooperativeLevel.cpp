// OpenDX DRI stub generator SHA-256: 10d693bcaeee25692096a64c59f2013f8566b6911ba1ad0c88fd0ad2c334842c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::TestCooperativeLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::TestCooperativeLevel(native);
}

} // namespace odx::dri::d3d9::i915::Gen12
