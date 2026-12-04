// OpenDX DRI stub generator SHA-256: 1fd20c0dc22978e389af07e7556dd426aa9e1c26cd631c267a58ad1df309f6ca
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory1::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory1Stub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpg
