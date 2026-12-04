// OpenDX DRI stub generator SHA-256: abb19818304f91e1f3e44a095899aa9682e620b9b8ed1ae0cd7fe6ff1aa469d6
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
