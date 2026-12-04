// OpenDX DRI stub generator SHA-256: 335dc60870ff6a62c6934483350996b7a82d8838a1c7783d78892dd028bc2f22
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetParent(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapter1Stub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
