// OpenDX DRI stub generator SHA-256: 9c1f94ab99b960e05d35f9db06ea6a404c7b865d1e73cfc77838564622a8a95c
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter1::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::CheckInterfaceSupport(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapter1Stub::CheckInterfaceSupport(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
