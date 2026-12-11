#include <d3d9.h>

#include "../../../../device_backend.hpp"

#include <cstring>
#include <new>

namespace {

/** Copies an in-range register span, allocating its initially zero bank on demand. */
template<auto Member, UINT Limit, UINT Components, class T>
HRESULT setConstants(D3D9DeviceBackend* backend, UINT first, const T* values, UINT count) {
    // Validate before subtracting or dereferencing user memory.
    if (!backend || !values || first > Limit || count > Limit - first) return D3DERR_INVALIDCALL;
    if (!count) return D3D_OK;
    auto& bank = backend->pixelShaderConstants;
    // Devices that stay in the fixed-function pipeline need no constant allocation.
    if (!bank) {
        bank.reset(new (std::nothrow) D3D9PixelShaderConstants{});
        if (!bank) return E_OUTOFMEMORY;
    }

    auto* destination = &((*bank).*Member)[first];
    const auto size = count * Components * sizeof(T);
    // Preserve the revision when the same constants are bound again.
    if (std::memcmp(destination, values, size)) {
        std::memcpy(destination, values, size);
        ++bank->revision;
    }
    return D3D_OK;
}

/** Copies the current constant span, treating an untouched bank as zero. */
template<auto Member, UINT Limit, UINT Components, class T>
HRESULT getConstants(const D3D9DeviceBackend* backend, UINT first, T* values, UINT count) {
    if (!backend || !values || first > Limit || count > Limit - first) return D3DERR_INVALIDCALL;
    if (!count) return D3D_OK;
    const auto size = count * Components * sizeof(T);
    const auto& bank = backend->pixelShaderConstants;
    // Default state has no allocation, but the output is always initialized on success.
    if (bank) std::memcpy(values, &((*bank).*Member)[first], size);
    else std::memset(values, 0, size);
    return D3D_OK;
}

} // namespace

/** Copies four floating-point components per pixel shader constant register. */
HRESULT WINAPI IDirect3DDevice9::SetPixelShaderConstantF(UINT first, const float* values, UINT count) {
    using Bank = D3D9PixelShaderConstants;
    return setConstants<&Bank::floats, Bank::floatCount, 4>(backend, first, values, count);
}

/** Copies the current floating-point pixel shader constants into caller storage. */
HRESULT WINAPI IDirect3DDevice9::GetPixelShaderConstantF(UINT first, float* values, UINT count) {
    using Bank = D3D9PixelShaderConstants;
    return getConstants<&Bank::floats, Bank::floatCount, 4>(backend, first, values, count);
}

/** Copies four integer components per pixel shader constant register. */
HRESULT WINAPI IDirect3DDevice9::SetPixelShaderConstantI(UINT first, const int* values, UINT count) {
    using Bank = D3D9PixelShaderConstants;
    return setConstants<&Bank::integers, Bank::integerCount, 4>(backend, first, values, count);
}

/** Copies the current integer pixel shader constants into caller storage. */
HRESULT WINAPI IDirect3DDevice9::GetPixelShaderConstantI(UINT first, int* values, UINT count) {
    using Bank = D3D9PixelShaderConstants;
    return getConstants<&Bank::integers, Bank::integerCount, 4>(backend, first, values, count);
}

/** Copies one Boolean value per pixel shader constant register. */
HRESULT WINAPI IDirect3DDevice9::SetPixelShaderConstantB(UINT first, const BOOL* values, UINT count) {
    using Bank = D3D9PixelShaderConstants;
    return setConstants<&Bank::booleans, Bank::booleanCount, 1>(backend, first, values, count);
}

/** Copies the current Boolean pixel shader constants into caller storage. */
HRESULT WINAPI IDirect3DDevice9::GetPixelShaderConstantB(UINT first, BOOL* values, UINT count) {
    using Bank = D3D9PixelShaderConstants;
    return getConstants<&Bank::booleans, Bank::booleanCount, 1>(backend, first, values, count);
}
