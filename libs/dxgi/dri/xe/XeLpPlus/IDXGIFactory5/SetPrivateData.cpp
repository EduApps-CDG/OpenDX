// OpenDX DRI stub generator SHA-256: 9df1dd150bc29a06f15d852d7766fd2864b0a8e39104cf8264f40395b7db9854
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory5::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateData(::IDXGIFactory5& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory5Stub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
