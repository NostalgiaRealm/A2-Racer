
/* ==== __NTInit_ @ 00430e44 ==== 
 * signature: undefined4 __watcall __NTInit_(undefined4 param_1, undefined4 param_2)
 * body: 00430e44-00430f6a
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
  
  DAT_00481008 = param_1;
  DAT_0048100c = __InitThreadData_(param_2,param_2,in_EBX);
  if (DAT_0048100c == (undefined8 *)0x0) {
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      ExitProcess(1);
    }
    uVar2 = 0;
  }
  else {
    __NTInitFileHandles_(DAT_0048100c,extraout_EDX,in_EBX);
    DAT_004598bd = GetEnvironmentStrings();
    GetModuleFileNameA((HMODULE)0x0,local_10c,0x104);
    _DAT_00459890 = FUN_00436fe7((undefined8 *)local_10c,extraout_EDX_00,in_EBX);
    __return_storage_ptr__ = GetCommandLineA();
    uVar2 = 0;
    _DAT_0045988c =
         (char *)FUN_00436fe7((undefined8 *)__return_storage_ptr__,extraout_EDX_01,in_EBX);
    if (CONCAT31((int3)((uint)uVar2 >> 8),*_DAT_0045988c) != 0x22) {
      do {
        if (((&DAT_004574f4)[(byte)(*_DAT_0045988c + 1)] & 2) != 0) goto LAB_00430ef0;
        if (*_DAT_0045988c == '\0') goto LAB_00430ef0;
        _DAT_0045988c = _DAT_0045988c + 1;
      } while( true );
    }
    do {
      _DAT_0045988c = _DAT_0045988c + 1;
      if (*_DAT_0045988c == '\"') break;
    } while (*_DAT_0045988c != '\0');
    if (*_DAT_0045988c == '\0') goto LAB_00430ef0;
    do {
      _DAT_0045988c = _DAT_0045988c + 1;
LAB_00430ef0:
    } while (((&DAT_004574f4)[(byte)(*_DAT_0045988c + 1)] & 2) != 0);
    if (param_1 != 0) {
      GetModuleFileNameA(in_EBX,local_10c,0x104);
      _DAT_00459894 = FUN_00436fe7((undefined8 *)local_10c,extraout_EDX_02,in_EBX);
    }
    DVar1 = GetVersion();
    DAT_004598c3 = (undefined1)(DVar1 >> 0x18);
    DAT_004598c5 = (undefined2)DVar1;
    DAT_004598c4 = (byte)(DVar1 >> 0x10) & 0xf;
    uVar2 = 1;
  }
  return uVar2;
}


