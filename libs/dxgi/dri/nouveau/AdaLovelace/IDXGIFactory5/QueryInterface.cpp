// OpenDX DRI stub generator SHA-256: 3a4c3240049b5bf630a9d311ca4f0427b03f5856c16b4bafb124a4199d833aa1
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory5::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory5Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
