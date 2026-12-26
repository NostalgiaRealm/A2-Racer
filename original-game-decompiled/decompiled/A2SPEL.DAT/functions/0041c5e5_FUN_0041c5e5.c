
/* ==== FUN_0041c5e5 @ 0041c5e5 ==== 
 * signature: undefined __watcall FUN_0041c5e5(undefined4 param_1, uint param_2)
 * body: 0041c5e5-0041c610;0041c614-0041c643;0041c647-0041c6ca;0041c6ce-0041c6fe
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041c611-0041c613 0041c644-0041c646 0041c6cb-0041c6cd
 */

void __watcall FUN_0041c5e5(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar2;
  byte *extraout_ECX_00;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 uVar4;
  undefined4 extraout_EDX_00;
  uint in_EBX;
  byte bVar5;
  undefined8 uVar6;
  code *apcStackY_19d0 [1525];
  int *piStack_1f0;
  code *pcStack_1ec;
  longlong *plStack_1e8;
  longlong *plStack_1e4;
  byte abStack_80 [12];
  undefined1 uStack_74;
  
  bVar5 = 0;
  plStack_1e4 = param_1;
  if ((param_1 != (longlong *)0x1) && (param_1 != (longlong *)0x2)) {
    pcStack_1ec = (code *)0xdd;
    piStack_1f0 = (int *)s_d3dlib_cpp_0044bc12;
    plStack_1e8 = param_1;
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  plStack_1e8 = (longlong *)0x0;
  pcStack_1ec = FUN_0041c580;
  piStack_1f0 = DAT_004764f8;
  uVar6 = (**(code **)(*DAT_004764f8 + 0x10))();
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    plVar1 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),in_EBX);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX,in_EBX,pbVar2);
  }
  memset_(abStack_80,0);
  abStack_80[0] = 0x5c;
  abStack_80[1] = 0;
  abStack_80[2] = 0;
  abStack_80[3] = 0;
  uStack_74 = piStack_1f0._0_1_;
  abStack_80[4] = 1;
  abStack_80[5] = 0;
  abStack_80[6] = 0;
  abStack_80[7] = 0;
  memset_(&pcStack_1ec,0);
  pbVar2 = abStack_80;
  pcStack_1ec = (code *)0x16c;
  uVar6 = (**(code **)(*DAT_004764f8 + 0x20))(DAT_004764f8,pbVar2);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX_00;
    plVar1 = FUN_0041c32c((undefined8 *)uVar6,uVar4,pbVar2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX_00,(uint)pbVar2,pbVar3);
  }
  DAT_00476508 = &pcStack_1ec;
  (&DAT_0047650c)[(uint)bVar5 * -2] = (&piStack_1f0)[(uint)bVar5 * -2];
  (&DAT_00476510)[(uint)bVar5 * -2 + (uint)bVar5 * -2] =
       (&pcStack_1ec)[(uint)bVar5 * -2 + (uint)bVar5 * -2];
  (&DAT_00476510 + (uint)bVar5 * -2 + (uint)bVar5 * -2)[(uint)bVar5 * -2 + 1] =
       (&pcStack_1ec + (uint)bVar5 * -2 + (uint)bVar5 * -2)[(uint)bVar5 * -2 + 1];
  DAT_00476518 = 1;
  debugmsg(1,uVar4,pbVar2);
  return;
}


