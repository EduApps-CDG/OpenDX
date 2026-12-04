// OpenDX DRI stub generator SHA-256: 63581783fef02ea2baf742baf8cb51bc7ef406a682e18ef3fc0070bf70012805
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeLpg
