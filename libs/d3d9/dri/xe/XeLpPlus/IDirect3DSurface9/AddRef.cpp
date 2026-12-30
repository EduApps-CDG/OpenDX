// OpenDX DRI stub generator SHA-256: bc3f7a58b1ae4f309184bd02fee3c6af18c966cbb4970a06a4459ca8b083732f
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
