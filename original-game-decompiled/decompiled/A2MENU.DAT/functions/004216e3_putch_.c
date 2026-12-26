
/* ==== putch_ @ 004216e3 ==== 
 * signature: undefined __watcall putch_(undefined4 param_1, undefined4 param_2)
 * body: 004216e3-00421744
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
  if (DAT_00436230 == (code *)0x0) {
    uVar1 = (*(code *)PTR___NullExitRtn__00435f9c)();
    hConsoleOutput = (HANDLE)__NTConsoleOutput_((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
    WriteConsoleA(hConsoleOutput,local_10,1,&DStack_14,lpReserved);
    (*(code *)PTR___NullExitRtn__00435fa0)();
  }
  else {
    (*DAT_004361f4)();
    (*DAT_00436230)();
  }
  return param_1;
}


