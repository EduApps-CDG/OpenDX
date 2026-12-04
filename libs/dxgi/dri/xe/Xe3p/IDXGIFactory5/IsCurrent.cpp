// OpenDX DRI stub generator SHA-256: 2d8b10eb21262bb2c3ae9057c70c370aa27843c9f8689c94c26257ab7d945d2a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
