
/* ==== FUN_00421fbd @ 00421fbd ==== 
 * signature: undefined8 __fastcall FUN_00421fbd(undefined4 param_1, uint param_2)
 * body: 00421fbd-00421feb;00421fef-004220c2;004220c6-0042211c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00421fec-00421fee 004220c3-004220c5
 */

undefined8 __fastcall FUN_00421fbd(undefined4 param_1,uint param_2)

{
  uint uVar1;
  byte *in_EAX;
  int extraout_EDX;
  uint unaff_EBX;
  uint uVar2;
  float10 fVar3;
  int local_1c;
  
  if (((int)in_EAX < 0) || (9 < (int)in_EAX)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)in_EAX,param_2,unaff_EBX,in_EAX);
  }
  uVar2 = (int)in_EAX * 0x2c;
  uVar1 = (&DAT_004765a8)[(int)in_EAX * 0xb];
  if (uVar1 != 0) {
    if (uVar1 < 3) {
      fVar3 = __CHP();
      local_1c = (int)ROUND(fVar3);
    }
    else {
      if (4 < uVar1) goto LAB_0042209a;
      fVar3 = __CHP();
      if (extraout_EDX == 1) {
        local_1c = (int)ROUND(fVar3) - *(int *)(&DAT_004765c4 + uVar2);
      }
      else {
        local_1c = ((int)ROUND(fVar3) - *(int *)(&DAT_004765c4 + uVar2)) /
                   *(int *)(&DAT_004765c0 + uVar2);
      }
    }
    if (local_1c < 0) {
      local_1c = 0;
    }
    if (*(int *)(&DAT_004765b0 + (int)in_EAX * 0x2c) <= local_1c) {
      local_1c = *(int *)(&DAT_004765b0 + (int)in_EAX * 0x2c) + -1;
    }
    return CONCAT44(param_2,*(undefined4 *)
                             (*(int *)(&DAT_004765ac + (int)in_EAX * 0x2c) + local_1c * 4));
  }
LAB_0042209a:
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)((int)in_EAX * 0xb),(&DAT_004765a8)[(int)in_EAX * 0xb],uVar2,in_EAX);
}


