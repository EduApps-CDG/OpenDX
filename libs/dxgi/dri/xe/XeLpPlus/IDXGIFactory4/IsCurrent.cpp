// OpenDX DRI stub generator SHA-256: 2417dc147ced69ba41412441a2177c90ce9ef387680c3933cd0e89dbdbb1f944
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
