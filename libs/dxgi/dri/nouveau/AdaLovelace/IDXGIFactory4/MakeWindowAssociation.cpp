// OpenDX DRI stub generator SHA-256: edf1943cbb311b05d54ceb57c41e0be10be9ee6ec6219a8fb1c5d939f7e27dd2
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory4::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::MakeWindowAssociation(::IDXGIFactory4& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory4Stub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
