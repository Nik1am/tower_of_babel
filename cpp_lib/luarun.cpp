#include <iostream>
#include <string>

extern "C" {
#include "lua.h"
#include "lualib.h"
#include "lauxlib.h"
}

extern "C" __declspec(dllexport) int run_lua(char* script_name){
    lua_State *L = luaL_newstate();
    luaL_openlibs(L);
    
    if (luaL_loadfile(L, script_name) || lua_pcall(L, 0, 0, 0)) {
        std::cout << "Error: " << lua_tostring(L, -1) << std::endl;
        return 1;
    }

    lua_close(L);
    return 0;
}
