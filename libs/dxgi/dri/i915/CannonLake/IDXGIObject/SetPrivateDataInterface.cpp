// OpenDX DRI stub generator SHA-256: 52e9b04438c0151bd73272ef4bb883eae09695287f537393700090dc395f8c53
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIObject::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIObjectStub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
