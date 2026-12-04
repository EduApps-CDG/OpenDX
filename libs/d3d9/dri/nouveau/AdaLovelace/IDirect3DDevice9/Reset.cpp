// OpenDX DRI stub generator SHA-256: 6ff690dbe0ea559cbb405d01beac8a73dc2050f28240bd09f8181b0b54b5f670
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
