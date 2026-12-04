// OpenDX DRI stub generator SHA-256: 54b63e9459ded3bee0f34e634b7c49754d86698e9a4efc9dc129cb746501c442
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter1::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::SetPrivateDataInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapter1Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3p
