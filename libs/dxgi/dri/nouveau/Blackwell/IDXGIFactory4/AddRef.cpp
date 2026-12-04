// OpenDX DRI stub generator SHA-256: 4f091d9b0e52480d1da20de23ebceab4dfdbe60ab85a9199e6c05cb3e4750c51
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
