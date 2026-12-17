#include <windows.h>
#include "console.h"

void console_detach_if_own(void)
{
    // A console shared with the shell that started shot lists the shell
    // too; one that lists only shot was opened for it.
    DWORD process_ids[2];
    if (GetConsoleProcessList(process_ids, 2) == 1)
    {
        FreeConsole();
    }
}
