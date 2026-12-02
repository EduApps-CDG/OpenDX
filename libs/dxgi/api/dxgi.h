#pragma once

#include <cstdint>
#include <type_traits>
#include <windows.h>
#include <unknwn.h>

inline constexpr HRESULT DXGI_ERROR_NOT_FOUND = static_cast<HRESULT>(0x887a0002);

struct LUID {
    std::uint32_t LowPart;
    std::int32_t HighPart;
};

enum DXGI_ADAPTER_FLAG : unsigned {
    DXGI_ADAPTER_FLAG_NONE = 0,
    DXGI_ADAPTER_FLAG_REMOTE = 1,
    DXGI_ADAPTER_FLAG_SOFTWARE = 2,
};

struct DXGI_ADAPTER_DESC {
    WCHAR Description[128];
    UINT VendorId, DeviceId, SubSysId, Revision;
    SIZE_T DedicatedVideoMemory, DedicatedSystemMemory, SharedSystemMemory;
    LUID AdapterLuid;
};

struct DXGI_ADAPTER_DESC1 {
    WCHAR Description[128];
    UINT VendorId, DeviceId, SubSysId, Revision;
    SIZE_T DedicatedVideoMemory, DedicatedSystemMemory, SharedSystemMemory;
    LUID AdapterLuid;
    UINT Flags;
};

struct IDXGIOutput;
struct IDXGISwapChain;
struct DXGI_SWAP_CHAIN_DESC;

class IDXGIObject {
    /** Queries an interface supported by this object. */
    public:virtual HRESULT WINAPI QueryInterface(REFIID, void**) = 0;
    /** Retains an external reference to this object. */
    public:virtual ULONG WINAPI AddRef() = 0;
    /** Drops one external reference. */
    public:virtual ULONG WINAPI Release() = 0;
    /** Reserves the standard DXGI private-data slot. */
    public:virtual HRESULT WINAPI SetPrivateData(REFIID, UINT, const void*) { return E_NOTIMPL; }
    /** Reserves the standard DXGI interface private-data slot. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(REFIID, const IUnknown*) { return E_NOTIMPL; }
    /** Reserves the standard DXGI private-data query slot. */
    public:virtual HRESULT WINAPI GetPrivateData(REFIID, UINT*, void*) { return E_NOTIMPL; }
    /** Returns the object's parent when it has one. */
    public:virtual HRESULT WINAPI GetParent(REFIID, void**) = 0;
};

class IDXGIAdapter : public IDXGIObject {
    /** Looks up an output attached to this adapter. */
    public:virtual HRESULT WINAPI EnumOutputs(UINT, IDXGIOutput**) { return E_NOTIMPL; }
    /** Returns the adapter's base PCI description. */
    public:virtual HRESULT WINAPI GetDesc(DXGI_ADAPTER_DESC*) = 0;
    /** Queries support for a device interface on the adapter. */
    public:virtual HRESULT WINAPI CheckInterfaceSupport(REFIID, std::int64_t*) { return E_NOTIMPL; }
};

class IDXGIAdapter1 : public IDXGIAdapter {
    public:static const IID interfaceId;
    /** Returns the adapter's PCI description and adapter flags. */
    public:virtual HRESULT WINAPI GetDesc1(DXGI_ADAPTER_DESC1*) = 0;
};

class IDXGIFactory : public IDXGIObject {
    /** Returns the adapter at the requested zero-based index. */
    public:virtual HRESULT WINAPI EnumAdapters(UINT, IDXGIAdapter**) = 0;
    /** Reserves the standard window association slot. */
    public:virtual HRESULT WINAPI MakeWindowAssociation(HWND, UINT) { return E_NOTIMPL; }
    /** Reserves the standard window association query slot. */
    public:virtual HRESULT WINAPI GetWindowAssociation(HWND*) { return E_NOTIMPL; }
    /** Reserves the legacy swap-chain creation slot. */
    public:virtual HRESULT WINAPI CreateSwapChain(IUnknown*, DXGI_SWAP_CHAIN_DESC*, IDXGISwapChain**) {
        return E_NOTIMPL;
    }
    /** Reserves the software adapter creation slot. */
    public:virtual HRESULT WINAPI CreateSoftwareAdapter(void*, IDXGIAdapter**) { return E_NOTIMPL; }
};

class IDXGIFactory1 : public IDXGIFactory {
    public:static const IID interfaceId;
    /** Returns the adapter at the requested zero-based index with flags support. */
    public:virtual HRESULT WINAPI EnumAdapters1(UINT, IDXGIAdapter1**) = 0;
    /** Checks whether a new factory would observe the same adapter snapshot. */
    public:virtual BOOL WINAPI IsCurrent() = 0;
};

inline constexpr IID IID_IDXGIObject{0xaec22fb8, 0x76f3, 0x4639, {0x9b, 0xe0, 0x28, 0xeb, 0x43, 0xa6, 0x7a, 0x2e}};
inline constexpr IID IID_IDXGIAdapter{0x2411e7e1, 0x12ac, 0x4ccf, {0xbd, 0x14, 0x97, 0x98, 0xe8, 0x53, 0x4d, 0xc0}};
inline constexpr IID IID_IDXGIAdapter1{0x29038f61, 0x3839, 0x4626, {0x91, 0xfd, 0x08, 0x68, 0x79, 0x01, 0x1a, 0x05}};
inline constexpr IID IID_IDXGIFactory{0x7b7166ec, 0x21c7, 0x44ae, {0xb2, 0x1a, 0xc9, 0xae, 0x32, 0x1a, 0xe3, 0x69}};
inline constexpr IID IID_IDXGIFactory1{0x770aae78, 0xf26f, 0x4dba, {0xa8, 0x29, 0x25, 0x3c, 0x83, 0xd1, 0xb3, 0x87}};

/** Creates a factory and snapshots the DRM adapters available to the OpenDX runtime. */
extern "C" HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void** factory);

// D3D12 and DXGI share the native SDK's three-method COM prefix.
class OpenDXUnknown {
    /** Returns one retained interface when the IID is supported. */
    public:virtual HRESULT WINAPI QueryInterface(REFIID, void**) = 0;
    /** Retains this interface. */
    public:virtual ULONG WINAPI AddRef() = 0;
    /** Releases this interface. */
    public:virtual ULONG WINAPI Release() = 0;
};

/** Returns the requested type's interface ID without evaluating the output expression. */
template<class T>
constexpr REFIID opendxInterfaceId(T**) { return &T::interfaceId; }

#define IID_PPV_ARGS(output) opendxInterfaceId<std::remove_reference_t<decltype(**(output))>>(nullptr), reinterpret_cast<void**>(output)

inline constexpr IID IDXGIAdapter1::interfaceId = IID_IDXGIAdapter1;
inline constexpr IID IDXGIFactory1::interfaceId = IID_IDXGIFactory1;
