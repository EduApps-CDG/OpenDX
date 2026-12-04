// OpenDX DRI stub generator SHA-256: 799ad7f98d1e551436b550be2d492a8599796d950523eee138b8ac1cb96082f2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateDataInterface(::IDXGIFactory& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactoryStub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IceLake
