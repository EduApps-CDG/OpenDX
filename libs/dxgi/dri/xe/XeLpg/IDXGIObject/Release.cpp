// OpenDX DRI stub generator SHA-256: ccdb11b832d26016252c941223a39f189c2c9eabf86fb90981a84fdfb81a5ad0
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
