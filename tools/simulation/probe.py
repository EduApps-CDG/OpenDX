#!/usr/bin/env python3
"""Identify an accessible render node by its DRM driver, including under drm-shim."""
import ctypes
import ctypes.util
import glob
import os
import sys

class Version(ctypes.Structure):
    _fields_ = [('major', ctypes.c_int), ('minor', ctypes.c_int), ('patch', ctypes.c_int),
                ('name_len', ctypes.c_int), ('name', ctypes.c_void_p),
                ('date_len', ctypes.c_int), ('date', ctypes.c_void_p),
                ('desc_len', ctypes.c_int), ('desc', ctypes.c_void_p)]


def driver_for(lib, path):
    try:
        fd = os.open(path, os.O_RDWR | os.O_CLOEXEC)
    except OSError:
        return None
    try:
        version = lib.drmGetVersion(fd)
        if not version:
            return None
        try:
            return ctypes.string_at(version.contents.name, version.contents.name_len).decode('ascii')
        finally:
            lib.drmFreeVersion(version)
    finally:
        os.close(fd)


def main():
    if len(sys.argv) != 4:
        return 1
    driver, mode, explicit = sys.argv[1:]
    lib = ctypes.CDLL(ctypes.util.find_library('drm') or 'libdrm.so.2')
    lib.drmGetVersion.argtypes = [ctypes.c_int]
    lib.drmGetVersion.restype = ctypes.POINTER(Version)
    lib.drmFreeVersion.argtypes = [ctypes.POINTER(Version)]
    if explicit and mode == 'physical':
        actual = driver_for(lib, explicit)
        if actual == driver:
            print(explicit)
            return 0
        if os.path.exists(explicit):
            print(f'simulate: {explicit} is inaccessible or belongs to {actual!r}, expected {driver}', file=sys.stderr)
            return 1
    nodes = sorted(glob.glob('/dev/dri/renderD*'))
    if mode == 'shim':
        # drm-shim intercepts open() even when no real device directory exists.
        nodes = list(dict.fromkeys(([explicit] if explicit else []) + nodes +
                                   [f'/dev/dri/renderD{n}' for n in range(128, 256)]))
    for path in nodes:
        if driver_for(lib, path) == driver:
            print(path)
            return 0
    return 2


if __name__ == '__main__':
    try:
        sys.exit(main())
    except (OSError, ValueError) as exc:
        print(f'simulate: DRM probe failed: {exc}', file=sys.stderr)
        sys.exit(1)
