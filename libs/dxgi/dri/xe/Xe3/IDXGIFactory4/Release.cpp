// OpenDX DRI stub generator SHA-256: d18351f3a52ebf4692a6239cd686cf162ed1541f0a79aba253b16860562409a4
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
