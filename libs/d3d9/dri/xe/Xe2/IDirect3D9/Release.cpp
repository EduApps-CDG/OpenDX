// OpenDX DRI stub generator SHA-256: 23348a21859f5aa418c656bf6d7e277c0780f396589c254f09c15be5f4eb3b89
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::Xe2
