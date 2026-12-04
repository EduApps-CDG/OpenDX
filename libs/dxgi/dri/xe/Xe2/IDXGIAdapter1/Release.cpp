// OpenDX DRI stub generator SHA-256: 634c01ab95656f95698561d7c5f78f34a44f5c6066aeaaf21e321c27268cfa15
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
