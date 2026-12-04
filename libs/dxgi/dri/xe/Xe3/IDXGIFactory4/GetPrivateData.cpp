// OpenDX DRI stub generator SHA-256: e13fbabd4711de9102586daf52189f092df6aae661f740d824f3d9f6e86e8959
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory4::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory4Stub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe3
