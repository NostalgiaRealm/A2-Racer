
/* ==== switchD_0041bf62::caseD_4 @ 0041bf69 ==== 
 * signature: undefined4 __stdcall caseD_4(void)
 * body: 0041bf69-0041bf85
 */

undefined4 switchD_0041bf62::caseD_4(void)

{
  char *in_EAX;
  char *pcVar1;
  WPARAM unaff_EBX;
  UINT unaff_ESI;
  HWND unaff_EDI;
  LPARAM in_stack_00000020;
  
  pcVar1 = _strstr(in_EAX,&stack0x0000000e);
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  CallWindowProcA(DAT_0043f420,unaff_EDI,unaff_ESI,unaff_EBX,in_stack_00000020);
  return 1;
}


