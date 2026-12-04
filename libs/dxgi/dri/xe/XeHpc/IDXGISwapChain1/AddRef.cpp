// OpenDX DRI stub generator SHA-256: df9e8f6b41c9c5f1039c17978fb5b26942e0775da3324568d4d4f824b30ef8aa
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
