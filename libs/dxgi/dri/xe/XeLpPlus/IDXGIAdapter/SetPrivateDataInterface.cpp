// OpenDX DRI stub generator SHA-256: d8dd0dc00193f53eb3eadbadb5602725f78bc9cf9b5d642a96ad26c08cd5136d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapterStub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
