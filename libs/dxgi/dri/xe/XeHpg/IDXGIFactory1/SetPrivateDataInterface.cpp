// OpenDX DRI stub generator SHA-256: 7a9c69abc3ca98309a2022c60080e4abede2d53be846579abd550f6e0cb645b0
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory1::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateDataInterface(::IDXGIFactory1& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory1Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpg
