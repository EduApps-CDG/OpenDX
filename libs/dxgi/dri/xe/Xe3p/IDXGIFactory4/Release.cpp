// OpenDX DRI stub generator SHA-256: 84b8a11f5afccfa359c4f54ea538eb441b47942aaa69d098a733b33063ff5ef0
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
