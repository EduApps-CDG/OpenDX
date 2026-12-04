// OpenDX DRI stub generator SHA-256: f1b4336541472c75ccd3c77f5c252ff846eda03a0febfad7a4b79f6ce921c67d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
