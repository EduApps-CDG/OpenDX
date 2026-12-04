#include "../detail/compiler.hpp"

namespace odx::dri::d3dcompiler::native {

/** Implements GetBufferSize on the original native object state. */
SIZE_T Blob::nativeGetBufferSize() { return bytes; }

} // namespace odx::dri::d3dcompiler::native

namespace odx::dri::d3dcompiler::native {

/** Gives the number of bytes in the buffer. */
SIZE_T WINAPI Blob::GetBufferSize() {
        return ODX_DRI_CALL(*driOperations, GetBufferSize);
    }

} // namespace odx::dri::d3dcompiler::native
