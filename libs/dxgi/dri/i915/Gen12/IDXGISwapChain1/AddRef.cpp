// OpenDX DRI stub generator SHA-256: 3e8b50612af2c545c964a7301b4e3dd3c818b2f82958c26e872d2e694295f22a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
