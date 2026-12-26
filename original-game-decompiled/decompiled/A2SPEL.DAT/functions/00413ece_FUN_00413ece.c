
/* ==== FUN_00413ece @ 00413ece ==== 
 * signature: undefined8 __fastcall FUN_00413ece(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 00413ece-00413ff7;00413ffb-004140f3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00413ff8-00413ffa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall
FUN_00413ece(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int iVar1;
  int iVar2;
  undefined8 *in_EAX;
  byte *__return_storage_ptr__;
  undefined8 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  longlong *__return_storage_ptr___00;
  byte *pbVar6;
  undefined4 extraout_EDX;
  int iVar7;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 unaff_EBX;
  byte *pbVar8;
  
  __return_storage_ptr__ = (byte *)FUN_00423aeb(in_EAX,param_2,unaff_EBX);
  iVar1 = (int)__return_storage_ptr__ * 0x4b;
  *(undefined1 *)(iVar1 + 0x34 + DAT_00476774) = 1;
  pbVar8 = __return_storage_ptr__;
  puVar3 = FUN_0042438b((undefined8 *)0x1,extraout_EDX,__return_storage_ptr__);
  iVar7 = DAT_00476774;
  *(undefined8 **)(DAT_00476774 + iVar1) = puVar3;
  *(undefined4 *)(iVar1 + 4 + DAT_00476774) = 0;
  *(undefined4 *)(iVar1 + 0x47 + DAT_00476774) = 1;
  iVar2 = DAT_00476774;
  pbVar6 = (byte *)((int)in_EAX << 4);
  *(undefined1 *)(iVar1 + 0x36 + DAT_00476774) = 0;
  uVar4 = debugmsg(iVar2,iVar7,pbVar8);
  if (*(int *)(pbVar6 + 0x457c64) == -1) {
    debugmsg(uVar4,0xffffffff,pbVar8);
    FUN_0040cc82((undefined8 *)pbVar8,*(undefined4 *)(pbVar6 + 0x457c58),pbVar8);
    iVar7 = ((int *)(iVar1 + DAT_00476774))[1];
    piVar5 = *(int **)(*(int *)(*(int *)(iVar1 + DAT_00476774) * 9 + DAT_00476788 + 4) + iVar7 * 4);
    *(int **)(pbVar6 + 0x457c64) = piVar5;
  }
  else {
    debugmsg(uVar4,*(int *)(pbVar6 + 0x457c64),pbVar8);
    piVar5 = (int *)(*(int *)(DAT_00476788 + *(int *)(iVar1 + DAT_00476774) * 9 + 4) +
                    ((int *)(iVar1 + DAT_00476774))[1] * 4);
    iVar7 = *(int *)(pbVar6 + 0x457c64);
    *piVar5 = iVar7;
  }
  debugmsg(piVar5,iVar7,pbVar8);
  __return_storage_ptr___00 = (longlong *)((int)in_EAX * 0x10);
  if (*(byte **)(__return_storage_ptr___00 + 0x8af8c) == (byte *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX_00,0xffffffff,pbVar6);
  }
  debugmsg(__return_storage_ptr___00,extraout_EDX_00,*(byte **)(__return_storage_ptr___00 + 0x8af8c)
          );
  iVar1 = DAT_00476774;
  pbVar6 = (byte *)((int)__return_storage_ptr__ * 0x4b);
  uVar4 = (&DAT_00457c60)[(int)in_EAX * 4];
  *(undefined4 *)(pbVar6 + DAT_00476774 + 0x2c) = uVar4;
  debugmsg(iVar1,uVar4,pbVar6);
  uVar4 = FUN_00423d2c(__return_storage_ptr__,&DAT_0045792c);
  debugmsg(uVar4,extraout_EDX_01,pbVar6);
  iVar1 = DAT_00476774;
  *(code **)(pbVar6 + DAT_00476774 + 0x20) = FUN_004140f4;
  debugmsg(iVar1,extraout_EDX_02,pbVar6);
  *(undefined4 *)(pbVar6 + DAT_00476774 + 8) = param_3;
  *(float *)(pbVar6 + DAT_00476774 + 0xc) = (float)param_5 + (float)_DAT_00446c79;
  *(undefined4 *)(pbVar6 + DAT_00476774 + 0x10) = param_4;
  pbVar8 = pbVar6 + DAT_00476774 + 0x3f;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  pbVar8 = pbVar6 + DAT_00476774 + 0x3b;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  pbVar8 = pbVar6 + DAT_00476774 + 0x43;
  pbVar8[0] = 0;
  iVar1 = DAT_00476774;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  pbVar6[DAT_00476774 + 0x34] = 1;
  debugmsg(iVar1,param_4,pbVar6);
  puVar3 = FUN_0041d654((undefined8 *)__return_storage_ptr__,extraout_EDX_03,(uint)pbVar6);
  debugmsg(puVar3,extraout_EDX_04,pbVar6);
  return CONCAT44(param_2,__return_storage_ptr__);
}


