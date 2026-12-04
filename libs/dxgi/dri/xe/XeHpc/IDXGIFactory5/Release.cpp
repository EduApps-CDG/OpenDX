// OpenDX DRI stub generator SHA-256: cb120370df65bb16dbdc29ee9a2a87e04e86d5ba83cccc4b321a9c44c8e42aed
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
