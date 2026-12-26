
/* ==== __NTInit_ @ 00401a7f ==== 
 * signature: undefined4 __watcall __NTInit_(undefined4 param_1, undefined4 param_2)
 * body: 00401a7f-00401ba5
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
  
  DAT_0040601c = param_1;
  DAT_00406020 = __InitThreadData_(param_2,param_2,in_EBX);
  if (DAT_00406020 == (undefined8 *)0x0) {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      ExitProcess(1);
    }
    uVar2 = 0;
  }
  else {
    __NTInitFileHandles_(DAT_00406020,extraout_EDX,in_EBX);
    DAT_00405b09 = GetEnvironmentStrings();
    GetModuleFileNameA((HMODULE)0x0,local_10c,0x104);
    _DAT_00405adc = FUN_004035b3((undefined8 *)local_10c,extraout_EDX_00,in_EBX);
    __return_storage_ptr__ = GetCommandLineA();
    uVar2 = 0;
    _DAT_00405ad8 =
         (char *)FUN_004035b3((undefined8 *)__return_storage_ptr__,extraout_EDX_01,in_EBX);
    if (CONCAT31((int3)((uint)uVar2 >> 8),*_DAT_00405ad8) != 0x22) {
      do {
        if (((&DAT_0040543c)[(byte)(*_DAT_00405ad8 + 1)] & 2) != 0) goto LAB_00401b2b;
        if (*_DAT_00405ad8 == '\0') goto LAB_00401b2b;
        _DAT_00405ad8 = _DAT_00405ad8 + 1;
      } while( true );
    }
    do {
      _DAT_00405ad8 = _DAT_00405ad8 + 1;
      if (*_DAT_00405ad8 == '\"') break;
    } while (*_DAT_00405ad8 != '\0');
    if (*_DAT_00405ad8 == '\0') goto LAB_00401b2b;
    do {
      _DAT_00405ad8 = _DAT_00405ad8 + 1;
LAB_00401b2b:
    } while (((&DAT_0040543c)[(byte)(*_DAT_00405ad8 + 1)] & 2) != 0);
    if (param_1 != 0) {
      GetModuleFileNameA(in_EBX,local_10c,0x104);
      _DAT_00405ae0 = FUN_004035b3((undefined8 *)local_10c,extraout_EDX_02,in_EBX);
    }
    DVar1 = GetVersion();
    DAT_00405b0f = (undefined1)(DVar1 >> 0x18);
    DAT_00405b11 = (undefined2)DVar1;
    DAT_00405b10 = (byte)(DVar1 >> 0x10) & 0xf;
    uVar2 = 1;
  }
  return uVar2;
}


