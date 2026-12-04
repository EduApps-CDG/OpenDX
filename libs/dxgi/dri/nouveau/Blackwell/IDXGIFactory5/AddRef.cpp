// OpenDX DRI stub generator SHA-256: 92da64bc7e25d87250fd3dec3d13fdca60acc446ec90517dc10471a9bd44181d
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
