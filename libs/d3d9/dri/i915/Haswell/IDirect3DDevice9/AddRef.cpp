// OpenDX DRI stub generator SHA-256: 8e76839436df1099691db5f62621f30085508c2e792709c9b614205955753b02
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
