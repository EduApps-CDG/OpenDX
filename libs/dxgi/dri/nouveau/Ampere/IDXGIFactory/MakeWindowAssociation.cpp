// OpenDX DRI stub generator SHA-256: c3ff594768fb84256015d073f849a9856f1ef26bb5d273acd3e0e7def29ecc5a
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactoryStub::MakeWindowAssociation(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
