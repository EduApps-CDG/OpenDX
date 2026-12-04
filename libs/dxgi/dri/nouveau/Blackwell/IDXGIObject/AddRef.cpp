// OpenDX DRI stub generator SHA-256: 51c54193698b1f63b238e02fbbce4b697e3680da7c203fc1d556db92c56f5b91
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
