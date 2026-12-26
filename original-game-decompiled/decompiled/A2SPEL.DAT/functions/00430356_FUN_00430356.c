
/* ==== FUN_00430356 @ 00430356 ==== 
 * signature: longlong __watcall FUN_00430356(longlong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00430356-0043039f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall
FUN_00430356(longlong *__return_storage_ptr__,undefined4 param_1,LPCSTR param_2)

{
  char *pcVar1;
  va_list extraout_ECX;
  va_list pcVar2;
  undefined4 extraout_EDX;
  
  DAT_00481f94 = 0;
  _DAT_00481f50 = (**(code **)(*DAT_00481f88 + 0x10))(DAT_00481f88,FUN_00430120,0,param_1);
  if (_DAT_00481f50 != 0) {
    pcVar2 = extraout_ECX;
    pcVar1 = FUN_004345fb();
    FUN_00435ab9(pcVar1,extraout_EDX,param_2,pcVar2);
    return (longlong *)0x0;
  }
  _DAT_00481f98 = _DAT_00481f50;
  return (longlong *)0x1;
}


