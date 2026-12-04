// OpenDX DRI stub generator SHA-256: a7687dfbee122039f7677d50672e74980e422a450d440afac2c718fb42dfa84b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
