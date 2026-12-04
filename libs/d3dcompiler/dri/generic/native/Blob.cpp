#include "detail/compiler.hpp"

namespace odx::dri::d3dcompiler::native {

/** Creates an uninitialized byte buffer with one reference. */
Blob::Blob(SIZE_T bytes) : data(new unsigned char[bytes]), bytes(bytes) {}

} // namespace odx::dri::d3dcompiler::native
