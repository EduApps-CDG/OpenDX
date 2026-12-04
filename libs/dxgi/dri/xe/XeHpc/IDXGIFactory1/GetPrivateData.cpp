// OpenDX DRI stub generator SHA-256: b023619a02b4f77f881d9a79416489704c48f99cc86405071071fe20c043a89b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory1::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetPrivateData(::IDXGIFactory1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory1Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeHpc
