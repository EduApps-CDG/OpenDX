// OpenDX DRI stub generator SHA-256: 08fcffb74e09fe6bb7360f452edd21605d96aaa9fe1513f0c0c417669d1526fe
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory4::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetPrivateData(::IDXGIFactory4& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory4Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpg
