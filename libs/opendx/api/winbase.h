#pragma once
#include <windows.h>

/** Atomically increments the supplied value and returns the result. */
inline LONG InterlockedIncrement(LONG volatile *p)
{
    return __sync_add_and_fetch(p, 1);
}

#define ZeroMemory RtlZeroMemory
/** Sets the supplied byte range to zero. */
VOID WINAPI RtlZeroMemory(LPVOID dest, SIZE_T size);
