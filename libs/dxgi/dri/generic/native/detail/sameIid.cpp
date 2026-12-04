#include "adapter.hpp"

namespace odx::dri::dxgi::native {

/** Checks a GUID using explicit fields to avoid the OpenDX ABI's host padding. */
bool sameIid(REFIID iid, const IID& candidate) {
    return iid && iid->Data1 == candidate.Data1 && iid->Data2 == candidate.Data2 &&
           iid->Data3 == candidate.Data3 && std::equal(iid->Data4, iid->Data4 + 8, candidate.Data4);
}

} // namespace odx::dri::dxgi::native
