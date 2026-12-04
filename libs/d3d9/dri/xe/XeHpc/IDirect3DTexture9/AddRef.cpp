// OpenDX DRI stub generator SHA-256: 1ed18a85e3670c2c11cae1430b98c162c7f7018cb02452aff86e313dda392808
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeHpc
