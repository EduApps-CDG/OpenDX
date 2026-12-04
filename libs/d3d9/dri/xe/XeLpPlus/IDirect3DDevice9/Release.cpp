// OpenDX DRI stub generator SHA-256: 212590f255af54de1c89d42b0fbfc1d452b6b043f9266640fb0ed8ae3a99f881
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
