// OpenDX DRI stub generator SHA-256: c5942c2335ad07f304a59ff585127c71c020dbd6ef18f5d348d182b0237fe813
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
