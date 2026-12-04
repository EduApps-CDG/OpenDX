// OpenDX DRI stub generator SHA-256: 5e1c2dcf4df264a85e7f1ae60104396fa331c2821ae6a791207eb7647cb3f8eb
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory5::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::QueryInterface(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory5Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
