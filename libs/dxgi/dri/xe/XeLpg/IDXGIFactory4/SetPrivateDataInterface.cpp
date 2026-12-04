// OpenDX DRI stub generator SHA-256: a34d1276b70bd859421f83f3dc023b47f9540d6684673e19673922e331192b24
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory4::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateDataInterface(::IDXGIFactory4& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory4Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpg
