import ctypes

lua = ctypes.CDLL('./cpp_lib/lua.dll')

lua.run_lua("script.lua".encode("utf-8"))