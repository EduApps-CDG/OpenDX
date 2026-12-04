// OpenDX DRI stub generator SHA-256: 2836016056cd5fb89f09307513b81c09017c529ae64fc7561eff5417176e95c7
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
