#pragma once

#ifdef OPENDX_WINE

#define ODX_WINAPI __stdcall
#define ODX_IMPORT __declspec(dllimport)

typedef void *ODX_HANDLE;
typedef __SIZE_TYPE__ ODX_SIZE;
typedef __UINTPTR_TYPE__ ODX_UINTPTR;
typedef int32_t ODX_RESULT;

#define ODX_OK 0
#define ODX_E_NOINTERFACE ((ODX_RESULT)0x80004002u)
#define ODX_E_POINTER ((ODX_RESULT)0x80004003u)
#define ODX_E_FAIL ((ODX_RESULT)0x80004005u)
#define ODX_E_NOTIMPL ((ODX_RESULT)0x80004001u)
#define ODX_E_INVALIDARG ((ODX_RESULT)0x80070057u)
#define ODX_E_OUTOFMEMORY ((ODX_RESULT)0x8007000eu)
#define ODX_E_DLL_NOT_FOUND ((ODX_RESULT)0x8007007eu)

ODX_IMPORT ODX_HANDLE ODX_WINAPI GetModuleHandleA(const char *name);
ODX_IMPORT void *ODX_WINAPI GetProcAddress(ODX_HANDLE module, const char *name);
ODX_IMPORT ODX_HANDLE ODX_WINAPI GetProcessHeap(void);
ODX_IMPORT void *ODX_WINAPI HeapAlloc(ODX_HANDLE heap, uint32_t flags, ODX_SIZE bytes);
ODX_IMPORT int ODX_WINAPI HeapFree(ODX_HANDLE heap, uint32_t flags, void *block);
ODX_IMPORT long ODX_WINAPI InterlockedIncrement(long volatile *value);
ODX_IMPORT long ODX_WINAPI InterlockedDecrement(long volatile *value);

#ifndef OPENDX_WINE_BRIDGE_PE
ODX_IMPORT int32_t __cdecl OpenDXUnixCall(unsigned int code, void *arguments);
#endif

#endif
