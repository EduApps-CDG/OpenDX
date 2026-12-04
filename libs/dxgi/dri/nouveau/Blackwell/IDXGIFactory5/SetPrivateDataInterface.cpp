// OpenDX DRI stub generator SHA-256: cc06c3d0afbb849f1c96206ee7f41d8753276b869f602478667f35d357f3bb82
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory5::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateDataInterface(::IDXGIFactory5& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory5Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
