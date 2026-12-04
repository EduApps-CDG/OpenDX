#include "compiler.hpp"

namespace odx::dri::d3dcompiler::native {

/** Compares GUID fields without comparing ABI padding. */
bool matches(REFIID requested, const IID& candidate) {
    return requested && requested->Data1 == candidate.Data1 && requested->Data2 == candidate.Data2 &&
           requested->Data3 == candidate.Data3 &&
           std::equal(requested->Data4, requested->Data4 + 8, candidate.Data4);
}

} // namespace odx::dri::d3dcompiler::native
