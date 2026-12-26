
/* ==== FUN_00436c0b @ 00436c0b ==== 
 * signature: undefined8 __watcall FUN_00436c0b(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00436c0b-00436c97
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
FUN_00436c0b(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  va_list extraout_ECX;
  va_list pcVar2;
  undefined4 extraout_EDX;
  LPCSTR pCVar3;
  undefined4 local_284 [12];
  undefined8 *puStack_254;
  CHAR local_148 [48];
  undefined8 *puStack_118;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  uStack_c = param_1;
  uStack_4 = param_2;
  memset_(local_148,0);
  local_148[0] = '<';
  local_148[1] = '\x01';
  local_148[2] = '\0';
  local_148[3] = '\0';
  memset_(local_284,0);
  local_284[0] = 0x13c;
  pCVar3 = local_148;
  _DAT_00481f50 = (**(code **)(*DAT_00482f76 + 0x2c))(DAT_00482f76,pCVar3,local_284);
  if (_DAT_00481f50 == 0) {
    if (puStack_118 != (undefined8 *)0x0) {
      puStack_254 = puStack_118;
    }
  }
  else {
    pcVar2 = extraout_ECX;
    pcVar1 = FUN_004345fb();
    FUN_00435ab9(pcVar1,extraout_EDX,pCVar3,pcVar2);
    puStack_254 = (undefined8 *)0x0;
  }
  return puStack_254;
}


