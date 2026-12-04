// OpenDX DRI stub generator SHA-256: 481af9a7ab1177a495d925cdb8bbe3b9182bc6cdc4b5fa2d980829b825e717f2
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
