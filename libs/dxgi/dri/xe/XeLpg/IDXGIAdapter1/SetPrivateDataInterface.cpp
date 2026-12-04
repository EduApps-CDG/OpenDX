// OpenDX DRI stub generator SHA-256: 3377cea93b73025a9787d97e4c1f3342e0dc05f8c220fa325b89f3999eb1351a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIAdapter1::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::SetPrivateDataInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIAdapter1Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpg
