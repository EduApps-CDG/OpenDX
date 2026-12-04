// OpenDX DRI stub generator SHA-256: 25c57860e18b364fc4a4f358bf525f93aff7f5e47cb7a502284a6a7febf16d00
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
