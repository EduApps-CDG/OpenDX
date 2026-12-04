// OpenDX DRI stub generator SHA-256: 5bedc713a3d2e9e9055eac09c8e177c09a67e0c1a59f88df14acfcb941d9a367
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
