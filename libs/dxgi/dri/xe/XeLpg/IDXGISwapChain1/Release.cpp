// OpenDX DRI stub generator SHA-256: 237ba78d1bb41c64072cc398978ded9795b7a5ff0fce30a2ea15a031569b4121
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
