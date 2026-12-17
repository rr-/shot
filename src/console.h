#ifndef CONSOLE_H
#define CONSOLE_H

// On Windows, drops the console window that was opened just for shot,
// such as when a hotkey or Explorer starts it. Windows 11 24H2 and newer
// open none, thanks to the manifest; older versions still do.
void console_detach_if_own(void);

#endif
