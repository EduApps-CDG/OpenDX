// OpenDX DRI stub generator SHA-256: 896a4aaf825dfb7350cdf53638c0149d3fb3c31181c96f569b2f72a6c70fb574
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory4::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::MakeWindowAssociation(::IDXGIFactory4& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory4Stub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
