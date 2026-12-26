
/* ==== FUN_00402708 @ 00402708 ==== 
 * signature: undefined8 __watcall FUN_00402708(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, LPSTR param_5, LPVOID param_6, int * param_7)
 * body: 00402708-00402845
 */

undefined8 * __watcall
FUN_00402708(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,int param_3,
            int param_4,LPSTR param_5,LPVOID param_6,int *param_7)

{
  BOOL BVar1;
  undefined8 *puVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_stack_00000014;
  _STARTUPINFOA local_70;
  _PROCESS_INFORMATION local_2c;
  undefined8 *local_1c;
  
  FUN_0040227d((int)param_5,in_stack_00000014);
  memset_(&local_70,0);
  local_70.wShowWindow = 1;
  BVar1 = CreateProcessA((LPCSTR)0x0,param_6,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,1
                         ,0,param_7,(LPCSTR)0x0,&local_70,&local_2c);
  if (BVar1 == 0) {
    puVar2 = (undefined8 *)GetLastError();
    if (((puVar2 == (undefined8 *)0x5) || (puVar2 == (undefined8 *)0xc1)) ||
       (puVar2 == (undefined8 *)0xa1)) {
      puVar2 = (undefined8 *)0x2;
    }
    local_1c = __set_errno_dos_(puVar2,puVar2,param_6);
  }
  else {
    puVar2 = (undefined8 *)local_2c.dwProcessId;
    if (param_4 == 0) {
      if ((DAT_00405b11 >> 8 & 0x80) == 0) {
        puVar2 = (undefined8 *)WaitForSingleObject(local_2c.hProcess,0xffffffff);
        if (puVar2 == (undefined8 *)0x0) {
          GetExitCodeProcess(local_2c.hProcess,(LPDWORD)&local_1c);
          puVar2 = local_1c;
        }
        else {
          puVar2 = __set_errno_nt_(puVar2,extraout_EDX_00,param_6);
        }
      }
      else {
        Sleep(1000);
        local_1c = (undefined8 *)0x103;
        while (puVar2 = local_1c, local_1c == (undefined8 *)0x103) {
          Sleep(100);
          BVar1 = GetExitCodeProcess(local_2c.hProcess,(LPDWORD)&local_1c);
          if (BVar1 == 0) {
            puVar2 = __set_errno_nt_((undefined8 *)0x0,extraout_EDX,param_6);
            return puVar2;
          }
        }
      }
    }
    local_1c = puVar2;
    CloseHandle(local_2c.hProcess);
    CloseHandle(local_2c.hThread);
  }
  return local_1c;
}


