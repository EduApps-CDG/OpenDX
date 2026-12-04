// OpenDX DRI stub generator SHA-256: 0821c76a5e0b9d15a5a0bccdb612bc76f32b70c7a8d8130e68b210b9b1506a31
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
