// OpenDX DRI stub generator SHA-256: ff880568f576c72ccb3be8b5c4d578337a1feb39d32528c7477deb2065516ba7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
