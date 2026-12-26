
/* ==== FUN_00410510 @ 00410510 ==== 
 * signature: undefined __watcall FUN_00410510(HWND param_1, LPCSTR param_2, LPCSTR param_3, DWORD param_4, DWORD param_5, int param_6, int param_7, int param_8, int param_9)
 * body: 00410510-0041054d
 */

void __watcall
FUN_00410510(HWND param_1,LPCSTR param_2,LPCSTR param_3,DWORD param_4,DWORD param_5,int param_6,
            int param_7,int param_8,int param_9)

{
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  
  CreateWindowExA(param_8,(LPCSTR)param_6,(LPCSTR)param_7,param_9,in_stack_00000018,
                  in_stack_0000001c,in_stack_00000020,in_stack_00000024,(HWND)param_5,(HMENU)0x0,
                  DAT_0043de64,(LPVOID)0x0);
  return;
}


