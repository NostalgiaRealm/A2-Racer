
/* ==== FUN_00412c65 @ 00412c65 ==== 
 * signature: undefined8 __fastcall FUN_00412c65(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6)
 * body: 00412c65-00412d8d;00412d91-00412e69
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00412d8e-00412d90
 */

undefined8 __fastcall
FUN_00412c65(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6)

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
  pbVar6 = __return_storage_ptr__;
  puVar3 = FUN_0042438b((undefined8 *)0x1,extraout_EDX,unaff_EBX);
  iVar7 = DAT_00476774;
  *(undefined8 **)(DAT_00476774 + iVar1) = puVar3;
  *(undefined4 *)(iVar1 + 4 + DAT_00476774) = 0;
  *(undefined4 *)(iVar1 + 0x47 + DAT_00476774) = 1;
  iVar2 = DAT_00476774;
  pbVar8 = (byte *)((int)in_EAX << 4);
  *(undefined1 *)(iVar1 + 0x36 + DAT_00476774) = 0;
  uVar4 = debugmsg(iVar2,iVar7,pbVar8);
  if (*(int *)(pbVar8 + 0x457c64) == -1) {
    debugmsg(uVar4,0xffffffff,pbVar8);
    FUN_0040cc82((undefined8 *)pbVar6,*(undefined4 *)(pbVar8 + 0x457c58),pbVar8);
    iVar7 = ((int *)(iVar1 + DAT_00476774))[1];
    piVar5 = *(int **)(*(int *)(DAT_00476788 + *(int *)(iVar1 + DAT_00476774) * 9 + 4) + iVar7 * 4);
    *(int **)(pbVar8 + 0x457c64) = piVar5;
  }
  else {
    debugmsg(uVar4,*(int *)(pbVar8 + 0x457c64),pbVar8);
    pbVar6 = *(byte **)(iVar1 + DAT_00476774);
    piVar5 = (int *)(*(int *)(DAT_00476788 + (int)pbVar6 * 9 + 4) +
                    ((int *)(iVar1 + DAT_00476774))[1] * 4);
    iVar7 = *(int *)(pbVar8 + 0x457c64);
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
  *(undefined **)(pbVar6 + DAT_00476774 + 0x20) = &DAT_00412e6a;
  debugmsg(iVar1,extraout_EDX_02,pbVar6);
  *(undefined4 *)(pbVar6 + DAT_00476774 + 8) = param_3;
  *(float *)(pbVar6 + DAT_00476774 + 0xc) = (float)param_5;
  *(undefined4 *)(pbVar6 + DAT_00476774 + 0x10) = param_4;
  *(undefined4 *)(pbVar6 + DAT_00476774 + 0x3f) = param_6;
  iVar1 = DAT_00476774;
  pbVar6[DAT_00476774 + 0x34] = 1;
  debugmsg(iVar1,param_6,pbVar6);
  puVar3 = FUN_0041d654((undefined8 *)__return_storage_ptr__,extraout_EDX_03,(uint)pbVar6);
  debugmsg(puVar3,extraout_EDX_04,pbVar6);
  return CONCAT44(param_2,__return_storage_ptr__);
}


