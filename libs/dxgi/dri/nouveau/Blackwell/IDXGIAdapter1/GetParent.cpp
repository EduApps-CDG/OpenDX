// OpenDX DRI stub generator SHA-256: 1d49c22933991425b573f4c23e91266538072448e99b4ba1b0dc2e2e41852347
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetParent(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapter1Stub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
