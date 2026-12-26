
/* ==== FUN_0042211d @ 0042211d ==== 
 * signature: int __fastcall FUN_0042211d(int param_1, int param_2, float param_3)
 * body: 0042211d-00422161;00422165-004221a3;004221a7-004221c7;004221cb-004222ee;004222f2-00422393;00422397-004223a1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00422162-00422164 004221a4-004221a6 004221c8-004221ca 004222ef-004222f1 00422394-00422396
 */

int __fastcall FUN_0042211d(int param_1,int param_2,float param_3)

{
  double dVar1;
  float fVar2;
  undefined8 *in_EAX;
  undefined8 *puVar3;
  longlong *__return_storage_ptr__;
  HLOCAL pvVar4;
  longlong *__return_storage_ptr___00;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int iVar8;
  int extraout_EDX_01;
  byte *unaff_EBX;
  float10 fVar9;
  int local_34;
  undefined4 uStack_30;
  int local_14;
  int local_10;
  
  puVar3 = FUN_00421e3c(in_EAX,param_2,unaff_EBX);
  __return_storage_ptr__ = (longlong *)(((int)unaff_EBX - param_2) / param_1);
  if ((int)__return_storage_ptr__ < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,((int)unaff_EBX - param_2) % param_1,(uint)unaff_EBX,
               (byte *)param_2);
  }
  pvVar4 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 2);
  *(HLOCAL *)(&DAT_004765ac + (int)puVar3 * 0x2c) = pvVar4;
  if (pvVar4 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)puVar3 * 0xb),0,(uint)unaff_EBX,(byte *)0x0);
  }
  if (DAT_004765a4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)puVar3 * 0xb),pvVar4,(uint)unaff_EBX,pvVar4);
  }
  pbVar6 = (byte *)((int)puVar3 * 0x2c);
  *(longlong **)(pbVar6 + 0x4765b0) = __return_storage_ptr__;
  *(int *)(pbVar6 + 0x4765c4) = param_2;
  *(byte **)(pbVar6 + 0x4765c8) = unaff_EBX;
  *(undefined8 **)(pbVar6 + 0x4765a8) = in_EAX;
  *(int *)(pbVar6 + 0x4765c0) = param_1;
  __return_storage_ptr___00 = (longlong *)debugmsg(param_1,pvVar4,unaff_EBX);
  if (in_EAX < (undefined8 *)0x3) {
LAB_0042237f:
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,(uint)unaff_EBX,pbVar6);
  }
  if (in_EAX < &DAT_00000004) {
    iVar5 = 0;
    local_14 = 0;
    *(float *)(pbVar6 + 0x4765d0) = param_3;
    for (; local_14 < (int)__return_storage_ptr__; local_14 = local_14 + 1) {
      fVar2 = (float)param_2 + (float)param_1 * (float)local_14;
      FUN_00427f31(CONCAT22((short)((uint)param_3 >> 0x10),
                            (ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                            (ushort)(fVar2 == 0.0) << 0xe),iVar5);
      iVar5 = *(int *)(pbVar6 + 0x4765ac);
      fVar9 = __CHP();
      param_3 = (float)(int)ROUND(fVar9);
      *(float *)(extraout_EDX_00 + iVar5) = param_3;
      iVar5 = extraout_EDX_00 + 4;
    }
  }
  else {
    if (in_EAX != (undefined8 *)&DAT_00000004) goto LAB_0042237f;
    dVar1 = (double)param_3;
    uStack_30 = (undefined4)((ulonglong)dVar1 >> 0x20);
    local_34 = SUB84(dVar1,0);
    *(float *)(pbVar6 + 0x4765cc) = param_3;
    if ((((ulonglong)dVar1 & 0x7fffffff00000000) == 0) && (local_34 == 0)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)param_3,uStack_30,0,pbVar6);
    }
    iVar5 = 0;
    iVar8 = 0;
    local_10 = 0;
    iVar7 = (int)puVar3 * 0x2c;
    while (local_10 < (int)__return_storage_ptr__) {
      fVar2 = (float)param_2 + (float)param_1 * (float)local_10;
      FUN_00427f31(CONCAT22((short)((uint)iVar5 >> 0x10),
                            (ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                            (ushort)(fVar2 == 0.0) << 0xe),iVar8);
      iVar8 = *(int *)(&DAT_004765ac + iVar7);
      local_10 = local_10 + 1;
      fVar9 = __CHP();
      iVar5 = (int)ROUND(fVar9);
      *(int *)(extraout_EDX_01 + iVar8) = iVar5;
      iVar8 = extraout_EDX_01 + 4;
    }
  }
  return (int)puVar3;
}


