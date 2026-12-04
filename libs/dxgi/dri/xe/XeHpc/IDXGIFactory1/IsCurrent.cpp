// OpenDX DRI stub generator SHA-256: 2e0016453e38518310645be68423b0b59edb6274cb39bfee9812e0fc3111a7cd
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
