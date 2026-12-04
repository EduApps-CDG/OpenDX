// OpenDX DRI stub generator SHA-256: 0c2995c66f9eff38c1df90ffee8f3d26a62ca3420eb0fbe87c8c998ffc0ce13e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGISwapChain1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGISwapChain1Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpg
