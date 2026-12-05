// OpenDX DRI stub generator SHA-256: 2a71cc20dd1946897768d5367d8a8bbee66a565372dcaa578ed9ab59f34c7b76
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::GetDeviceCaps to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::GetDeviceCaps(receiver, caps);
}

} // namespace odx::dri::d3d9::xe::Xe2
