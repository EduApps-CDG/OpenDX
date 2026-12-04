// OpenDX DRI stub generator SHA-256: 6f3533bee8fbd6bb6aa3c96c204650e03d274955d7073df4ff3f0b100c4951ad
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory1::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory1Stub::CreateSoftwareAdapter(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
