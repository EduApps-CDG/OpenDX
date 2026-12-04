// OpenDX DRI stub generator SHA-256: 091292b45bdf1bb75ef40cfb23fa80a409e5379c937843288b04bfa16907386d
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
