// OpenDX DRI stub generator SHA-256: 358f436a27cdf14126be184101271489de1f17f84ce667f1dbd8cf45bea64502
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGISwapChain3::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGISwapChain3Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
