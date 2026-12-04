// OpenDX DRI stub generator SHA-256: 66d965def06a66fb4ea249e8203742dce6af1f07006224e21cdd93aaae08ba09
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeLpg
