// OpenDX DRI stub generator SHA-256: 75e145f46a15231e0cb9fa7f82f721de726f755c85b01b117ace062e9b5841e2
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIObject::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIObjectStub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
