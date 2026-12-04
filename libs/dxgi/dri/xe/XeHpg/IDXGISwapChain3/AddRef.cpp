// OpenDX DRI stub generator SHA-256: d9129127bce06477a8fe4005c2ce6c3695c51da869732629ad64b602a6161372
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
