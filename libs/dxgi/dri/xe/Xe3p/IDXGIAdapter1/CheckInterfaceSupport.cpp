// OpenDX DRI stub generator SHA-256: abc67263f0438c0157d073a2a548410744e2002173ba71e0e001bb483205600e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter1::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::CheckInterfaceSupport(::IDXGIAdapter1& receiver, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapter1Stub::CheckInterfaceSupport(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3p
