// OpenDX DRI stub generator SHA-256: 0638cfe86922ea89112c62da291382e55926eb9aa6052132b8cfe2782b442f53
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::QueryInterface(::IDirect3DDevice9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::i915::Haswell
