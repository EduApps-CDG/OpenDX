// OpenDX DRI stub generator SHA-256: 78833d438c59bc1c1bf2d28e2af3d654b94964400caa777e629b8613e12566d3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
