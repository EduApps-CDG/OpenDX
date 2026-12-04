// OpenDX DRI stub generator SHA-256: 4d67cdf1b05b8fdba6b61bcf895a21e1e12be248765e2fe0991674baa813d71e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::CheckInterfaceSupport(::IDXGIAdapter& receiver, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapterStub::CheckInterfaceSupport(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3p
