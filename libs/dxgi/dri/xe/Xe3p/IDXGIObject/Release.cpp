// OpenDX DRI stub generator SHA-256: 8f6aa6958359df68e35198f03d7e8b02567d942f290c236b766d560c30c4ae76
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
