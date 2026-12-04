// OpenDX DRI stub generator SHA-256: dc71f484cfc25a61855ea79ecc8128f32f11230f5e56f2bac638fe30142e7b3c
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
