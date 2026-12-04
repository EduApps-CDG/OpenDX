// OpenDX DRI stub generator SHA-256: 5edabbae17e02513ba37c7ce04debb254956cfefe7b6ea765ec4996837183654
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::QueryInterface(::IDirect3DDevice9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::i915::Gen12
