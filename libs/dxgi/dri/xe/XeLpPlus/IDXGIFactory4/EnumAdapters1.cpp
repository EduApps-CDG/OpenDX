// OpenDX DRI stub generator SHA-256: 74bc5776d3727147296b297438fde8bf9328fcce9571685f19c9931d1dd2b58a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory4::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters1(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory4Stub::EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
