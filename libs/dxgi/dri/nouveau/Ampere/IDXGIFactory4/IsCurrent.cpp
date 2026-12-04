// OpenDX DRI stub generator SHA-256: 99e2493f01ad99f7d73fa80017e48908cbfc468aaef39ed69dab20b840a4e597
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
