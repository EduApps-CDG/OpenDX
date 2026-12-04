// OpenDX DRI stub generator SHA-256: abc2b61bfd8261b138d622f10fa7a046772512cddea26f4380b2f294415fbbf3
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
