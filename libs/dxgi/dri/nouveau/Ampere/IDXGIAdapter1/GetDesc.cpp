// OpenDX DRI stub generator SHA-256: 3dae88a83ab82760e4f950b9730d427c543c7804ba5d63696742b35370e389c1
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter1::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapter1Stub::GetDesc(native, stubArg0);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
