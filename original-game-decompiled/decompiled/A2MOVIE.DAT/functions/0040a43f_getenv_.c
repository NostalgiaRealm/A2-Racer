
/* ==== getenv_ @ 0040a43f ==== 
 * signature: undefined getenv_(void)
 * body: 0040a43f-0040a43f
 */

void getenv_(void)

{
  HANDLE hProcess;
  
  hProcess = GetCurrentProcess();
  SetPriorityClass(hProcess,0x100);
  return;
}


