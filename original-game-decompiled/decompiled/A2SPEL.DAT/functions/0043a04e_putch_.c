
/* ==== putch_ @ 0043a04e ==== 
 * signature: undefined __watcall putch_(undefined4 param_1, undefined4 param_2)
 * body: 0043a04e-0043a0af
 */

undefined4 __watcall putch_(undefined4 param_1,undefined4 param_2)

{
  HANDLE hConsoleOutput;
  LPVOID lpReserved;
  undefined8 uVar1;
  DWORD DStack_14;
  undefined1 local_10 [4];
  undefined4 uStack_c;
  
  local_10[0] = (undefined1)param_1;
  uStack_c = param_2;
  if (DAT_00459b6c == (code *)0x0) {
    uVar1 = (*(code *)PTR_FUN_004598d8)();
    hConsoleOutput = (HANDLE)__NTConsoleOutput_((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
    WriteConsoleA(hConsoleOutput,local_10,1,&DStack_14,lpReserved);
    (*(code *)PTR_FUN_004598dc)();
  }
  else {
    (*DAT_00459b30)();
    (*DAT_00459b6c)();
  }
  return param_1;
}


