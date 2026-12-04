// OpenDX DRI stub generator SHA-256: d0cf03bede042c30b2e882ab7a916d9e53e79eeec3d349a75d40efb456ada3d7
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIAdapter::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIAdapterStub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpg
