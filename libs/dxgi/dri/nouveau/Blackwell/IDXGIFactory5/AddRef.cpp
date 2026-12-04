// OpenDX DRI stub generator SHA-256: 4f03214e41bb0490fd2b7cbad83a31999b2189c6fa0caca65ef20ba738e47fd5
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
