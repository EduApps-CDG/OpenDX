// OpenDX DRI stub generator SHA-256: 6bba8b472497120724cf289587877c439ebdf91fd4cc2f66937cb83727ebdb3c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIAdapter1::GetDesc1 to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC1 * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIAdapter1Stub::GetDesc1(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::CannonLake
