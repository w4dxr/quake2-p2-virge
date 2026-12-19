#include <stdarg.h>
#include <stdio.h>
#include "gl_local.h"

void Com_Printf(char *fmt, ...)
{
    va_list argptr;
    char msg[4096];

    va_start(argptr, fmt);
    vsnprintf(msg, sizeof(msg), fmt, argptr);
    va_end(argptr);
    msg[sizeof(msg) - 1] = 0;

    if (ri.Con_Printf)
        ri.Con_Printf(PRINT_ALL, "%s", msg);
}

void Sys_Error(char *error, ...)
{
    va_list argptr;
    char msg[4096];

    va_start(argptr, error);
    vsnprintf(msg, sizeof(msg), error, argptr);
    va_end(argptr);
    msg[sizeof(msg) - 1] = 0;

    if (ri.Sys_Error)
        ri.Sys_Error(ERR_FATAL, "%s", msg);
}

#include <windows.h>
BOOL WINAPI P2_DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
    return TRUE;
}
