// OpenDX DRI stub generator SHA-256: c9fd3dbb478ba695dee0c63de99f23f7ef72b1834b628f265fff78a7c2743f9f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
