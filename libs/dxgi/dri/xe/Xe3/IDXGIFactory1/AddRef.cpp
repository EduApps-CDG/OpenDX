// OpenDX DRI stub generator SHA-256: 2536b9f0f3e6fdb8588cf8ff7774809e84b5b49540d9d2cc24b23d45cc5ac33a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
