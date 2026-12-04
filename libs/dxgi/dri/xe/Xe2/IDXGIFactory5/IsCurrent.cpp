// OpenDX DRI stub generator SHA-256: fbfe5ab982fdeb048175ae87647815ae744c73d05dc8b3b36a6bff22e114b13f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
