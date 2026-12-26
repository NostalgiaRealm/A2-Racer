
/* ==== FUN_0041e93c @ 0041e93c ==== 
 * signature: undefined __watcall FUN_0041e93c(undefined4 param_1, uint param_2)
 * body: 0041e93c-0041e960;0041e964-0041e988;0041e98c-0041e9d5;0041e9d9-0041ea20;0041ea24-0041ea69;0041ea6d-0041eab4;0041eab8-0041ec34
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e961-0041e963 0041e989-0041e98b 0041e9d6-0041e9d8 0041ea21-0041ea23 0041ea6a-0041ea6c 0041eab5-0041eab7
 */

void __watcall FUN_0041e93c(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  HLOCAL pvVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *__return_storage_ptr__;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  uint in_EBX;
  
  if (DAT_00476568 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  if ((int)DAT_00476564 <= DAT_0047656c + 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(DAT_0047656c + 1),param_2,DAT_00476564,in_ECX);
  }
  pvVar3 = LocalAlloc(0x40,(int)param_1 << 2);
  plVar1 = DAT_00476560;
  iVar6 = DAT_0047656c * 0x54;
  *(HLOCAL *)(iVar6 + 0x2c + (int)DAT_00476560) = pvVar3;
  if (pvVar3 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,iVar6,0,extraout_ECX);
  }
  pvVar3 = LocalAlloc(0x40,(int)param_1 << 2);
  plVar2 = DAT_00476560;
  plVar1 = (longlong *)(DAT_0047656c * 0x15);
  *(HLOCAL *)((int)DAT_00476560 + DAT_0047656c * 0x54 + 0x34) = pvVar3;
  if (pvVar3 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,plVar2,0,extraout_ECX_00);
  }
  pvVar3 = LocalAlloc(0x40,(int)param_1 << 2);
  plVar2 = DAT_00476560;
  plVar1 = (longlong *)(DAT_0047656c * 0x15);
  *(HLOCAL *)((int)DAT_00476560 + DAT_0047656c * 0x54 + 0x30) = pvVar3;
  if (pvVar3 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,plVar2,0,extraout_ECX_01);
  }
  plVar4 = LocalAlloc(0x40,(int)param_1 << 2);
  plVar2 = DAT_00476560;
  plVar1 = (longlong *)(DAT_0047656c * 0x15);
  *(longlong **)((int)DAT_00476560 + DAT_0047656c * 0x54 + 0x38) = plVar4;
  __return_storage_ptr__ = DAT_00476560;
  if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,plVar2,0,(byte *)0x0);
  }
  *(longlong **)(DAT_0047656c * 0x54 + 0x3c + (int)DAT_00476560) = param_1;
  iVar6 = 0;
  do {
    puVar5 = FUN_00425e1a(__return_storage_ptr__,iVar6,plVar4);
    *(undefined8 **)((int)DAT_00476560 + extraout_EDX + DAT_0047656c * 0x54) = puVar5;
    plVar4 = DAT_004767c8;
    __return_storage_ptr__ =
         (longlong *)(*(int *)((int)DAT_00476560 + extraout_EDX + DAT_0047656c * 0x54) * 0x21);
    iVar6 = extraout_EDX + 4;
    *(undefined1 *)((int)(DAT_004767c8 + 4) + (int)__return_storage_ptr__) = 1;
  } while (iVar6 != 0xc);
  iVar6 = 0;
  while (iVar6 < (int)param_1 * 4) {
    puVar5 = FUN_00425e1a(__return_storage_ptr__,iVar6,plVar4);
    *(undefined8 **)(extraout_EDX_00 + *(int *)(DAT_0047656c * 0x54 + 0x2c + (int)DAT_00476560)) =
         puVar5;
    plVar4 = DAT_004767c8;
    __return_storage_ptr__ =
         (longlong *)
         (*(int *)(extraout_EDX_00 + *(int *)((int)DAT_00476560 + DAT_0047656c * 0x54 + 0x2c)) *
         0x21);
    *(undefined1 *)((int)(DAT_004767c8 + 4) + (int)__return_storage_ptr__) = 1;
    iVar6 = extraout_EDX_00 + 4;
  }
  iVar6 = 0;
  while (iVar6 < (int)param_1 * 4) {
    puVar5 = FUN_00425e1a(__return_storage_ptr__,iVar6,plVar4);
    *(undefined8 **)(extraout_EDX_01 + *(int *)(DAT_0047656c * 0x54 + 0x30 + (int)DAT_00476560)) =
         puVar5;
    plVar4 = DAT_004767c8;
    __return_storage_ptr__ =
         (longlong *)
         (*(int *)(extraout_EDX_01 + *(int *)((int)DAT_00476560 + DAT_0047656c * 0x54 + 0x30)) *
         0x21);
    *(undefined1 *)((int)(DAT_004767c8 + 4) + (int)__return_storage_ptr__) = 1;
    iVar6 = extraout_EDX_01 + 4;
  }
  iVar6 = 0;
  do {
    puVar5 = FUN_00425e1a(__return_storage_ptr__,iVar6,plVar4);
    *(undefined8 **)((int)DAT_00476560 + extraout_EDX_02 + 0x1c + DAT_0047656c * 0x54) = puVar5;
    plVar1 = DAT_004767c8;
    puVar5 = (undefined8 *)
             (*(int *)((int)DAT_00476560 + extraout_EDX_02 + 0x1c + DAT_0047656c * 0x54) * 0x21);
    *(undefined1 *)((int)(DAT_004767c8 + 4) + (int)puVar5) = 1;
    puVar5 = FUN_00425e1a(puVar5,extraout_EDX_02,plVar1);
    *(undefined8 **)((int)DAT_00476560 + extraout_EDX_03 + 0xc + DAT_0047656c * 0x54) = puVar5;
    __return_storage_ptr__ = DAT_004767c8;
    plVar4 = (longlong *)
             (*(int *)((int)DAT_00476560 + extraout_EDX_03 + 0xc + DAT_0047656c * 0x54) * 0x21);
    iVar6 = extraout_EDX_03 + 4;
    *(undefined1 *)((int)(plVar4 + 4) + (int)DAT_004767c8) = 1;
  } while (iVar6 != 0x10);
  DAT_0047656c = DAT_0047656c + 1;
  return;
}


