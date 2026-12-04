// OpenDX DRI stub generator SHA-256: e01578972266593da0227cee80b87688488b759ee7d458282867eb97596e2f05
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
