// OpenDX DRI stub generator SHA-256: 5af102ae8ba456768ec5868a78626ae48a511186bad6ff7b7d7c2b029249b4ca
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
