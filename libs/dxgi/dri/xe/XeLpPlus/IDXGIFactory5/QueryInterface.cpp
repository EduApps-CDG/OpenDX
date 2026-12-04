// OpenDX DRI stub generator SHA-256: e880bf7e91efcda1f4e7e42c5d0a3cbf9eafac4ec58554971ff8a43337622c04
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory5::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::QueryInterface(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory5Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
