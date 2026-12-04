// OpenDX DRI stub generator SHA-256: 1b76190a90ae106099ec113febe0558ff861fe4239aa9d274f61261c7f83c30d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
