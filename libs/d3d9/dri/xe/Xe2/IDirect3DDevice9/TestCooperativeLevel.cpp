// OpenDX DRI stub generator SHA-256: 08b5b8ae0ca32d2eda59b7e48c7c8528500750314aa0c5e36358b35c715c3bee
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::TestCooperativeLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::TestCooperativeLevel(native);
}

} // namespace odx::dri::d3d9::xe::Xe2
