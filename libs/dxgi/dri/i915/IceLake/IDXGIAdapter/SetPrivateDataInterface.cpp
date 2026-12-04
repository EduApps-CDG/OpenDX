// OpenDX DRI stub generator SHA-256: ada1550e792ec9ff1556618837b7f02f9dafe3036b31f403ad664238e63f7dea
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateDataInterface(::IDXGIAdapter& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapterStub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IceLake
