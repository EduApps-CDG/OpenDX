// OpenDX DRI stub generator SHA-256: 58b7bc778ce894465ee709fa9bdb90a329470669b21929564deee31a7b979230
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::GetDeviceCaps to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::GetDeviceCaps(receiver, caps);
}

} // namespace odx::dri::d3d9::xe::XeLpg
