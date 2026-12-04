// OpenDX DRI stub generator SHA-256: eebf7941f7a9308ab4b7a5f520ceae69e75afa9cc6f590949adcda7cf1977bb4
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
