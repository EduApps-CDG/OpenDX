// OpenDX DRI stub generator SHA-256: ef2251de23e3ddee242d80917efd2b795994a4628157af149ebda14dd429154e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGISwapChain1::ResizeBuffers to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::ResizeBuffers(::odx::dri::NativeCall<HRESULT> native, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGISwapChain1Stub::ResizeBuffers(native, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::i915::CannonLake
