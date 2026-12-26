
/* ==== FUN_00430522 @ 00430522 ==== 
 * signature: undefined8 __watcall FUN_00430522(undefined8 * __return_storage_ptr__)
 * body: 00430522-004305a8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall FUN_00430522(undefined8 *__return_storage_ptr__)

{
  char *pcVar1;
  undefined8 *puVar2;
  va_list extraout_ECX;
  va_list pcVar3;
  int iVar4;
  undefined4 extraout_EDX;
  LPCSTR pCVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 local_18;
  
  pCVar5 = (LPCSTR)0x0;
  local_18 = 0xffffffff;
  DAT_00482644 = 0;
  piVar8 = DAT_00481f8c;
  _DAT_00481f50 = (**(code **)(*DAT_00481f8c + 0x38))(DAT_00481f8c,FUN_004303a0,&local_18);
  if (_DAT_00481f50 == 0) {
    puVar6 = (undefined4 *)(&DAT_0048264c + (int)piVar8 * 0x80);
    puVar7 = &DAT_00482b4c;
    for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    puVar2 = (undefined8 *)0x1;
    _DAT_00482648 = piVar8;
  }
  else {
    pcVar3 = extraout_ECX;
    pcVar1 = FUN_004345fb();
    FUN_00435ab9(pcVar1,extraout_EDX,pCVar5,pcVar3);
    puVar2 = (undefined8 *)0x0;
  }
  return puVar2;
}


