// OpenDX DRI stub generator SHA-256: f7e905174ec0abb305b622cb9b90110d348a2d99fcbc7dc81a448522dea8446e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
