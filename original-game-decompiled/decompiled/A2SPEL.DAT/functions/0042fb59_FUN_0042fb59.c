
/* ==== FUN_0042fb59 @ 0042fb59 ==== 
 * signature: undefined4 __watcall FUN_0042fb59(undefined4 param_1, int * param_2)
 * body: 0042fb59-0042fb89;0042fb8d-0042fbb1;0042fbb5-0042fbfe;0042fc02-0042fc4a;0042fc4e-0042fc58
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042fb8a-0042fb8c 0042fbb2-0042fbb4 0042fbff-0042fc01 0042fc4b-0042fc4d
 */

undefined4 __watcall FUN_0042fb59(longlong *param_1,int *param_2)

{
  int *piVar1;
  longlong *plVar2;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint in_EBX;
  undefined4 *puVar4;
  longlong **pplVar5;
  undefined8 uVar6;
  longlong *plStack_6c;
  undefined1 *puStack_68;
  undefined4 local_64 [16];
  undefined4 uStack_24;
  
  puVar4 = local_64;
  if (((int)param_1 < 0) || ((int)DAT_00480ff4 <= (int)param_1)) {
    puStack_68 = (undefined1 *)DAT_00480ff4;
    plStack_6c = param_1;
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,DAT_00480ff4,in_ECX);
  }
  if ((-1 < (int)param_2) && ((int)param_2 < DAT_0047679c)) {
    puStack_68 = (undefined1 *)0x42fbc3;
    memset_(local_64,0);
    local_64[0] = 0x50;
    plStack_6c = *(longlong **)(DAT_00480ff0 + (int)param_1 * 0xc);
    pplVar5 = &plStack_6c;
    puStack_68 = (undefined1 *)local_64;
    uVar6 = (**(code **)((int)*plStack_6c + 0x14))();
    if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
      pbVar3 = extraout_ECX;
      plVar2 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),local_64);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar2,extraout_EDX,(uint)puVar4,pbVar3);
    }
    uStack_24 = *(undefined4 *)(DAT_00476798 + (int)param_2 * 0xc);
    piVar1 = *(int **)(DAT_00480ff0 + (int)param_1 * 0xc);
    uVar6 = (**(code **)(*piVar1 + 0x10))(piVar1,&plStack_6c);
    if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
      pbVar3 = extraout_ECX_00;
      plVar2 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),&plStack_6c);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar2,extraout_EDX_00,(uint)pplVar5,pbVar3);
    }
    return 0;
  }
  puStack_68 = (undefined1 *)DAT_0047679c;
  plStack_6c = (longlong *)param_2;
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,in_EBX,in_ECX);
}


