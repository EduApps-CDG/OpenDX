// OpenDX DRI stub generator SHA-256: 2dcfa131478d1ca168d26468326987ce3e8ff1364184187f91a6a5f01940caa6
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactoryStub::EnumAdapters(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
