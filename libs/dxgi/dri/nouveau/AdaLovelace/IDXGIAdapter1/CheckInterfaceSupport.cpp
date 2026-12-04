// OpenDX DRI stub generator SHA-256: fdb1aff9e531db52fc120c29b6cd00929d3cf9235091e71c88a6ce653ff901df
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter1::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::CheckInterfaceSupport(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapter1Stub::CheckInterfaceSupport(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
