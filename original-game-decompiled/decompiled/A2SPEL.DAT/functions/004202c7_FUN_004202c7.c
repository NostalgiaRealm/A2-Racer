
/* ==== FUN_004202c7 @ 004202c7 ==== 
 * signature: undefined8 __fastcall FUN_004202c7(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, float param_5)
 * body: 004202c7-004202e9;004202ed-004203ab
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004202ea-004202ec
 */

undefined8 __fastcall
FUN_004202c7(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  float10 fVar1;
  longlong *in_EAX;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  byte *pbVar5;
  float10 extraout_ST0;
  
  if (DAT_00476578 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX,param_2,unaff_EBX,param_1);
  }
  pbVar5 = (byte *)0x0;
  iVar4 = (DAT_00476588 + -2) * 4;
  do {
    if (iVar4 <= (int)pbVar5) {
      uVar3 = 0;
LAB_004203a3:
      return CONCAT44(param_2,uVar3);
    }
    puVar2 = (undefined8 *)
             (*(int *)(DAT_00476560 +
                      *(int *)(*(int *)(pbVar5 + DAT_00476584) * 0x38 + 8 + DAT_00476570) * 0x54) *
             0x21);
    puVar2 = FUN_0042c296(puVar2,DAT_004767c8 + (int)puVar2,pbVar5);
    fVar1 = (float10)param_5;
    if (extraout_ST0 < fVar1) {
      debugmsg(CONCAT22((short)((uint)puVar2 >> 0x10),
                        (ushort)(extraout_ST0 < fVar1) << 8 |
                        (ushort)(NAN(extraout_ST0) || NAN(fVar1)) << 10 |
                        (ushort)(extraout_ST0 == fVar1) << 0xe),extraout_EDX,pbVar5);
      uVar3 = 1;
      goto LAB_004203a3;
    }
    pbVar5 = pbVar5 + 4;
  } while( true );
}


