// OpenDX DRI stub generator SHA-256: f50365cb9eb10b27c822866314a8108733c19829a6b9bc7e92f5196932fc9956
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
