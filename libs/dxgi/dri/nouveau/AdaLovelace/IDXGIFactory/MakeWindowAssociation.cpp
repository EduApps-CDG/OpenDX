// OpenDX DRI stub generator SHA-256: 4e5ad8886d003d790e224b29f0e832306e4e7ca28387f368c2662a0e16f0ddda
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactoryStub::MakeWindowAssociation(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
