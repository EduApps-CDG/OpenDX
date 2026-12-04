// OpenDX DRI stub generator SHA-256: dbd85eed063bf4ccbb53ac811791fa0144337d1db93ea560359118dcde040fd3
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpg {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpPlus::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpg
