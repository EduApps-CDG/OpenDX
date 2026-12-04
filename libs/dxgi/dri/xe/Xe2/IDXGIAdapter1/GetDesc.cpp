// OpenDX DRI stub generator SHA-256: 3ee28d2edde70b1c72dea8d0705fbb657a275cb37b91acbd7af41d4da474c522
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter1::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapter1Stub::GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Xe2
