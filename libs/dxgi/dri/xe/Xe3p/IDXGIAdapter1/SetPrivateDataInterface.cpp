// OpenDX DRI stub generator SHA-256: 427e381c6b287713acecf77e946fcb0d5504a8d1ca9cb6018c50b4308cb59381
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter1::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapter1Stub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3p
