// OpenDX DRI stub generator SHA-256: 75ecc219b3a891f0d15314191e6294409d898541699704539e7607c808b61078
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::TestCooperativeLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::TestCooperativeLevel(native);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
