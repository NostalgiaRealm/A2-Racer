
/* ==== FUN_004223a2 @ 004223a2 ==== 
 * signature: undefined8 __fastcall FUN_004223a2(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, float param_6)
 * body: 004223a2-004223e5;004223e9-0042242d;00422431-00422451;00422455-00422580;00422584-00422625;00422629-00422636
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004223e6-004223e8 0042242e-00422430 00422452-00422454 00422581-00422583 00422626-00422628
 */

undefined8 __fastcall
FUN_004223a2(byte *param_1,undefined4 param_2,float param_3,undefined4 param_4,float param_5,
            float param_6)

{
  int iVar1;
  double dVar2;
  float fVar3;
  byte *in_EAX;
  longlong *__return_storage_ptr__;
  byte *pbVar4;
  longlong *__return_storage_ptr___00;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  int iVar6;
  int extraout_EDX_02;
  float10 fVar7;
  int local_3c;
  uint uStack_38;
  float local_20;
  int local_1c;
  
  FUN_00421e3c((undefined8 *)in_EAX,param_2,in_EAX);
  fVar7 = __CHP();
  iVar1 = (int)ROUND(fVar7);
  if (iVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,iVar1,(uint)in_EAX,param_1);
  }
  pbVar4 = LocalAlloc(0x40,iVar1 << 2);
  *(byte **)(&DAT_004765ac + (int)__return_storage_ptr__ * 0x2c) = pbVar4;
  if (pbVar4 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)__return_storage_ptr__ * 0xb),extraout_EDX,(uint)in_EAX,(byte *)0x0
              );
  }
  if (DAT_004765a4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)__return_storage_ptr__ * 0xb),extraout_EDX,(uint)in_EAX,pbVar4);
  }
  pbVar4 = (byte *)((int)__return_storage_ptr__ * 0x2c);
  *(int *)(pbVar4 + 0x4765b0) = iVar1;
  *(byte **)(pbVar4 + 0x4765a8) = in_EAX;
  *(float *)(pbVar4 + 0x4765b8) = param_3;
  *(undefined4 *)(pbVar4 + 0x4765bc) = param_4;
  *(float *)(pbVar4 + 0x4765b4) = param_5;
  __return_storage_ptr___00 = (longlong *)debugmsg(param_5,extraout_EDX,in_EAX);
  if (in_EAX == (byte *)0x0) {
LAB_00422611:
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX_00,(uint)in_EAX,pbVar4);
  }
  if (in_EAX < (byte *)0x2) {
    iVar5 = 0;
    local_20 = 0.0;
    *(float *)(pbVar4 + 0x4765d0) = param_6;
    while ((int)local_20 < iVar1) {
      fVar3 = (float)(int)local_20 * param_5 + param_3;
      FUN_00427f31(CONCAT22((short)((uint)param_6 >> 0x10),
                            (ushort)(0.0 < fVar3) << 8 | (ushort)NAN(fVar3) << 10 |
                            (ushort)(fVar3 == 0.0) << 0xe),iVar5);
      iVar5 = *(int *)(pbVar4 + 0x4765ac);
      fVar7 = __CHP();
      *(int *)(extraout_EDX_01 + iVar5) = (int)ROUND(fVar7);
      iVar5 = extraout_EDX_01 + 4;
      param_6 = (float)((int)local_20 + 1);
      local_20 = param_6;
    }
  }
  else {
    if (in_EAX != (byte *)0x2) goto LAB_00422611;
    dVar2 = (double)param_6;
    uStack_38 = (uint)((ulonglong)dVar2 >> 0x20);
    *(float *)(pbVar4 + 0x4765cc) = param_6;
    local_3c = SUB84(dVar2,0);
    if ((((ulonglong)dVar2 & 0x7fffffff00000000) == 0) && (local_3c == 0)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)param_6,extraout_EDX_00,uStack_38,(byte *)0x0);
    }
    iVar6 = 0;
    local_1c = 0;
    iVar5 = (int)__return_storage_ptr__ * 0x2c;
    while (local_1c < iVar1) {
      fVar3 = (float)local_1c * param_5 + param_3;
      FUN_00427f31(CONCAT22((short)((uint)local_1c >> 0x10),
                            (ushort)(0.0 < fVar3) << 8 | (ushort)NAN(fVar3) << 10 |
                            (ushort)(fVar3 == 0.0) << 0xe),iVar6);
      iVar6 = *(int *)(&DAT_004765ac + iVar5);
      local_1c = local_1c + 1;
      fVar7 = __CHP();
      *(int *)(extraout_EDX_02 + iVar6) = (int)ROUND(fVar7);
      iVar6 = extraout_EDX_02 + 4;
    }
  }
  return CONCAT44(param_2,__return_storage_ptr__);
}


