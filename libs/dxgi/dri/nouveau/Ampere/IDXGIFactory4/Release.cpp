// OpenDX DRI stub generator SHA-256: b7ad0385295d34090653cfcbc71379ebea3d73435064ba3a2ab00cf9c4a2b0f2
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
