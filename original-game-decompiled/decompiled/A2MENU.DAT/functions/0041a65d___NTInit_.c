
/* ==== __NTInit_ @ 0041a65d ==== 
 * signature: undefined4 __watcall __NTInit_(undefined4 param_1, undefined4 param_2)
 * body: 0041a65d-0041a783
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall __NTInit_(int param_1,undefined8 *param_2)

{
  LPSTR __return_storage_ptr__;
  DWORD DVar1;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  HMODULE in_EBX;
  CHAR local_10c [260];
  
  DAT_00442880 = param_1;
  DAT_00442884 = __InitThreadData_(param_2,param_2,in_EBX);
  if (DAT_00442884 == (undefined8 *)0x0) {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      ExitProcess(1);
    }
    uVar2 = 0;
  }
  else {
    __NTInitFileHandles_(DAT_00442884,extraout_EDX,in_EBX);
    DAT_004363d1 = GetEnvironmentStrings();
    GetModuleFileNameA((HMODULE)0x0,local_10c,0x104);
    _DAT_004363a4 = strdup_((undefined8 *)local_10c,extraout_EDX_00,in_EBX);
    __return_storage_ptr__ = GetCommandLineA();
    uVar2 = 0;
    _DAT_004363a0 = (char *)strdup_((undefined8 *)__return_storage_ptr__,extraout_EDX_01,in_EBX);
    if (CONCAT31((int3)((uint)uVar2 >> 8),*_DAT_004363a0) != 0x22) {
      do {
        if (((&DAT_00431ff4)[(byte)(*_DAT_004363a0 + 1)] & 2) != 0) goto LAB_0041a709;
        if (*_DAT_004363a0 == '\0') goto LAB_0041a709;
        _DAT_004363a0 = _DAT_004363a0 + 1;
      } while( true );
    }
    do {
      _DAT_004363a0 = _DAT_004363a0 + 1;
      if (*_DAT_004363a0 == '\"') break;
    } while (*_DAT_004363a0 != '\0');
    if (*_DAT_004363a0 == '\0') goto LAB_0041a709;
    do {
      _DAT_004363a0 = _DAT_004363a0 + 1;
LAB_0041a709:
    } while (((&DAT_00431ff4)[(byte)(*_DAT_004363a0 + 1)] & 2) != 0);
    if (param_1 != 0) {
      GetModuleFileNameA(in_EBX,local_10c,0x104);
      _DAT_004363a8 = strdup_((undefined8 *)local_10c,extraout_EDX_02,in_EBX);
    }
    DVar1 = GetVersion();
    DAT_004363d7 = (undefined1)(DVar1 >> 0x18);
    DAT_004363d9 = (undefined2)DVar1;
    DAT_004363d8 = (byte)(DVar1 >> 0x10) & 0xf;
    uVar2 = 1;
  }
  return uVar2;
}


