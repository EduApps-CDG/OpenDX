// OpenDX DRI stub generator SHA-256: ad6b9ec836dd0e61727d51f0ab3ba5225a4ca4d1e9e63b2f91eb101e39786ace
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
