// OpenDX DRI stub generator SHA-256: 24b5de0fe494b070d251f9eafabdbb8c70c6a10337e5737d6d87ab6c0221a7b7
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
