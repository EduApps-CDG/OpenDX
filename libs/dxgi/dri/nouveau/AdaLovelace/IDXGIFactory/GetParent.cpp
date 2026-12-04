// OpenDX DRI stub generator SHA-256: 3d2a15b929b0633c9909140b73adcd0d1277a8c8cc0142e560162964b14751e6
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactoryStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
