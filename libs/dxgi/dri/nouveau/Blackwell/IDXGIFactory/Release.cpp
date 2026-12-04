// OpenDX DRI stub generator SHA-256: 430d7d9b03587e8f77383312a72d099ddc24bf7036df55eddff92ecfde373b2d
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
