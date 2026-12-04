// OpenDX DRI stub generator SHA-256: 489edc358f37321430c6ac41c24abe78f76c083623ed890cf7d0f3a508af7d35
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
