#pragma once

#include <windows.h>
#include <winerror.h>
#include <objbase.h>

// ID3DBlob uses the COM method order shared by D3DCompiler and D3D12.
struct ID3D10Blob {
    /** Queries the blob or IUnknown interface and returns an owned reference. */
    public:virtual HRESULT WINAPI QueryInterface(REFIID iid, void** output) = 0;
    /** Retains one reference for the caller. */
    public:virtual ULONG WINAPI AddRef() = 0;
    /** Releases the caller's reference and destroys the blob when it reaches zero. */
    public:virtual ULONG WINAPI Release() = 0;
    /** Borrows the storage until the last reference is released. */
    public:virtual LPVOID WINAPI GetBufferPointer() = 0;
    /** Reports the exact size of the blob, including the terminator for diagnostic text. */
    public:virtual SIZE_T WINAPI GetBufferSize() = 0;
};
using ID3DBlob = ID3D10Blob;

struct D3D_SHADER_MACRO {
    LPCSTR Name;
    LPCSTR Definition;
};

enum D3D_INCLUDE_TYPE {
    D3D_INCLUDE_LOCAL = 0,
    D3D_INCLUDE_SYSTEM = 1,
};

struct ID3DInclude {
    /** Acquires an include file from the application until the matching Close. */
    public:virtual HRESULT WINAPI Open(D3D_INCLUDE_TYPE type, LPCSTR file, const void* parent,
                                       const void** contents, UINT* bytes) = 0;
    /** Releases the contents returned by Open. */
    public:virtual HRESULT WINAPI Close(const void* contents) = 0;
};

enum D3D_FEATURE_LEVEL { D3D_FEATURE_LEVEL_11_0 = 0xb000 };
enum D3D_PRIMITIVE_TOPOLOGY { D3D_PRIMITIVE_TOPOLOGY_TRIANGLELIST = 4 };
enum D3D_DRIVER_TYPE { D3D_DRIVER_TYPE_UNKNOWN, D3D_DRIVER_TYPE_HARDWARE, D3D_DRIVER_TYPE_REFERENCE, D3D_DRIVER_TYPE_NULL, D3D_DRIVER_TYPE_SOFTWARE, D3D_DRIVER_TYPE_WARP };
