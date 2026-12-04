// OpenDX DRI stub generator SHA-256: 7cdf3092878404b4ca472d3ba7883810002fab37f592a90bec8def157bd2af1c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory1::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateData(::IDXGIFactory1& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory1Stub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpg
