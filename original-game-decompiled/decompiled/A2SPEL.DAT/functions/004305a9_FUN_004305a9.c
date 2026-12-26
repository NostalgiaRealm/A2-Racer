
/* ==== FUN_004305a9 @ 004305a9 ==== 
 * signature: undefined8 __watcall FUN_004305a9(undefined8 * __return_storage_ptr__, undefined4 param_1)
 * body: 004305a9-004306ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall FUN_004305a9(undefined8 *__return_storage_ptr__,undefined4 param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  va_list in_ECX;
  int iVar3;
  va_list extraout_ECX;
  va_list pcVar4;
  undefined4 extraout_EDX;
  undefined4 uVar5;
  undefined4 extraout_EDX_00;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  uVar5 = 0;
  if (DAT_00481f8c != (int *)0x0) {
    (**(code **)(*DAT_00481f8c + 8))(DAT_00481f8c);
    in_ECX = (va_list)0x0;
    DAT_00481f8c = (int *)0x0;
    uVar5 = extraout_EDX;
  }
  if ((*(int *)(&DAT_004820a8 + (int)__return_storage_ptr__ * 0x11c) == 0) || (DAT_00482f8a != 0)) {
    iVar6 = (int)__return_storage_ptr__ * 0x11c;
    puVar7 = (undefined4 *)(&DAT_00481f9c + iVar6);
    puVar8 = &DAT_00482528;
    _DAT_00481f98 = __return_storage_ptr__;
    for (iVar3 = 0x47; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    _DAT_00481f50 = (**(code **)*DAT_00482f82)(DAT_00482f82,&DAT_00482098 + iVar6,&DAT_00481f8c);
    if (_DAT_00481f50 == 0) {
      _DAT_00481f98 = __return_storage_ptr__;
      DAT_00482644 = _DAT_00481f50;
      if ((*(int *)(&DAT_004820ac + iVar6) == 0) ||
         (puVar2 = FUN_00430522((undefined8 *)0x0), puVar2 != (undefined8 *)0x0)) {
        return (undefined8 *)0x1;
      }
    }
    else {
      pcVar4 = extraout_ECX;
      pcVar1 = FUN_004345fb();
      FUN_00435ab9(pcVar1,extraout_EDX_00,(LPCSTR)__return_storage_ptr__,pcVar4);
    }
  }
  else {
    FUN_00435ab9((int)__return_storage_ptr__ * 0x47,uVar5,(LPCSTR)__return_storage_ptr__,in_ECX);
  }
  if (DAT_00481f8c != (int *)0x0) {
    (**(code **)(*DAT_00481f8c + 8))(DAT_00481f8c);
    DAT_00481f8c = (int *)0x0;
  }
  return (undefined8 *)0x0;
}


