// OpenDX DRI stub generator SHA-256: 222627b83dc37f084a0d5f8a71074dc2f7fe91fb14e1e0aa1dcd555486b806ab
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
