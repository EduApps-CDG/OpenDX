// OpenDX DRI stub generator SHA-256: 9eb3c60a2a0d572ab20013fa65c3a264f8af768030e2b80993e74245a96b98fa
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
