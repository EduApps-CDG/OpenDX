// OpenDX DRI stub generator SHA-256: 3d30cbc73a3d0a246ef261ce8cb045b72921cc7e58bb986cdc299bf39936d693
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpg {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpPlus::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpg
