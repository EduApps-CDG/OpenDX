// OpenDX DRI stub generator SHA-256: e3bb4daea322ab22ac8d5ca52cc9eb41e05b04e475f15893821e71d680d1526e
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory1::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters1(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory1Stub::EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
