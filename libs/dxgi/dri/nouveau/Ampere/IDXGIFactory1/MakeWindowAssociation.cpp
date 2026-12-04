// OpenDX DRI stub generator SHA-256: f8a8cd4b70332ec6d8d674e191dba63669c35ae7afca724b1de6e22d72698dbd
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory1::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory1Stub::MakeWindowAssociation(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
