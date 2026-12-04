// OpenDX DRI stub generator SHA-256: bc47c5fdd2c9e80de430fe240125b5a1c1853a57292538b1e94c89182cf62963
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
