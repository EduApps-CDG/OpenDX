// OpenDX DRI stub generator SHA-256: b657c364c348c3d4d6bf85ca216024c09d31b36c5db3fc3b69cecd757769d9b3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactoryStub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpg
