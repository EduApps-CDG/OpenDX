// OpenDX DRI stub generator SHA-256: f3c055737c3db2c0fd060fd9f4af937dde0584ef3531f087e20627ad9cdef2d2
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
