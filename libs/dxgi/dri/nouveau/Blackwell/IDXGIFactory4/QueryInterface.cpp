// OpenDX DRI stub generator SHA-256: 3f22e61e600281abcd6c010bb7aab945c5231c0923c24d9b9e6497d31a3f992b
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory4::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory4Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
