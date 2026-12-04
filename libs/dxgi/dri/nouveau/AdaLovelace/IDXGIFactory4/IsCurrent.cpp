// OpenDX DRI stub generator SHA-256: 17a786cfc9f2b21362b4dd363d19da72d2e241bc519c7e73e0372c499711d0ba
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
