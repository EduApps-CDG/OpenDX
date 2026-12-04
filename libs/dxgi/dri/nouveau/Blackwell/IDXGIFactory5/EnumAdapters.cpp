// OpenDX DRI stub generator SHA-256: 003e0942786bf1f78a9bb231cbb6d6679d9294a11353497a578fac3a60a3d79a
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory5::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory5Stub::EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
