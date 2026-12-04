// OpenDX DRI stub generator SHA-256: 3540554f424a1e5b96b465019936bf5ccf6bb7d42f1b179e97db0d99a09437d8
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory5::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateDataInterface(::IDXGIFactory5& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory5Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc
