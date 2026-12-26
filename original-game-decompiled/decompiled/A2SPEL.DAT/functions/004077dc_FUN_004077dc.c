
/* ==== FUN_004077dc @ 004077dc ==== 
 * signature: undefined __fastcall FUN_004077dc(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004077dc-0040790d;00407911-00407aae
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040790e-00407910
 */

void __fastcall
FUN_004077dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  byte *in_EAX;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  longlong *__return_storage_ptr__;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar6;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 unaff_EBX;
  byte *pbVar7;
  byte *pbVar8;
  
  puVar2 = FUN_00423aeb((undefined8 *)in_EAX,param_2,unaff_EBX);
  iVar1 = DAT_00476774;
  iVar5 = (int)puVar2 * 0x4b;
  *(undefined1 *)(DAT_00476774 + 0x34 + iVar5) = 1;
  puVar3 = FUN_0042438b((undefined8 *)0x1,extraout_EDX,iVar1);
  *(undefined8 **)(DAT_00476774 + iVar5) = puVar3;
  *(undefined4 *)(DAT_00476774 + 4 + iVar5) = 0;
  iVar1 = DAT_00476774;
  *(undefined4 *)(DAT_00476774 + 0x47 + iVar5) = 1;
  *(undefined1 *)(DAT_00476774 + 0x36 + iVar5) = 0;
  pbVar7 = (byte *)((int)in_EAX << 4);
  uVar4 = debugmsg(iVar1,extraout_EDX_00,pbVar7);
  if (*(int *)(pbVar7 + 0x457c64) == -1) {
    debugmsg(uVar4,0xffffffff,pbVar7);
    FUN_0040cc82(puVar2,*(undefined4 *)(pbVar7 + 0x457c58),pbVar7);
    uVar4 = *(undefined4 *)
             (*(int *)(DAT_00476788 + *(int *)(iVar5 + DAT_00476774) * 9 + 4) +
             ((int *)(iVar5 + DAT_00476774))[1] * 4);
    *(undefined4 *)(pbVar7 + 0x457c64) = uVar4;
    uVar6 = extraout_EDX_01;
  }
  else {
    debugmsg(uVar4,*(int *)(pbVar7 + 0x457c64),pbVar7);
    uVar4 = *(undefined4 *)(pbVar7 + 0x457c64);
    *(undefined4 *)
     (((int *)(iVar5 + DAT_00476774))[1] * 4 +
     *(int *)(DAT_00476788 + *(int *)(iVar5 + DAT_00476774) * 9 + 4)) = uVar4;
    uVar6 = extraout_EDX_02;
  }
  pbVar7 = (byte *)((int)in_EAX << 4);
  __return_storage_ptr__ = (longlong *)debugmsg(uVar4,uVar6,pbVar7);
  if (*(int *)(pbVar7 + 0x457c60) == -1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX_03,(uint)pbVar7,in_EAX);
  }
  debugmsg(__return_storage_ptr__,extraout_EDX_03,pbVar7);
  iVar5 = DAT_00476774;
  pbVar7 = (byte *)((int)puVar2 * 0x4b);
  uVar4 = (&DAT_00457c60)[(int)in_EAX * 4];
  *(undefined4 *)(pbVar7 + DAT_00476774 + 0x2c) = uVar4;
  debugmsg(iVar5,uVar4,pbVar7);
  uVar4 = FUN_00423d2c(puVar2,&DAT_0045792c);
  debugmsg(uVar4,extraout_EDX_04,pbVar7);
  iVar5 = DAT_00476774;
  if (in_EAX < (byte *)0x28) {
    if (in_EAX < (byte *)0x26) {
      if (in_EAX != (byte *)0x0) {
LAB_00407a10:
        *(code **)((int)puVar2 * 0x4b + 0x20 + DAT_00476774) = FUN_004080bd;
        goto LAB_00407a2b;
      }
      *(code **)(pbVar7 + DAT_00476774 + 0x20) = FUN_00408370;
    }
    else if (in_EAX < (byte *)0x27) {
      *(code **)(pbVar7 + DAT_00476774 + 0x20) = FUN_00408481;
    }
    else {
      *(code **)(pbVar7 + DAT_00476774 + 0x20) = FUN_00408607;
    }
  }
  else if (in_EAX < (byte *)0x29) {
    *(code **)(pbVar7 + DAT_00476774 + 0x20) = FUN_00408754;
  }
  else if (in_EAX < (byte *)0x2a) {
    *(code **)(pbVar7 + DAT_00476774 + 0x20) = FUN_004088a5;
  }
  else if (in_EAX < (byte *)0x2b) {
    *(code **)(pbVar7 + DAT_00476774 + 0x20) = FUN_004089ef;
  }
  else {
    if (in_EAX != (byte *)0x2b) goto LAB_00407a10;
    *(code **)(pbVar7 + DAT_00476774 + 0x20) = FUN_00408b40;
  }
  iVar5 = DAT_00476774;
  pbVar7 = pbVar7 + DAT_00476774 + 0x47;
  pbVar7[0] = 1;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
LAB_00407a2b:
  pbVar8 = (byte *)((int)puVar2 * 5);
  debugmsg(iVar5,extraout_EDX_05,pbVar8);
  pbVar8 = (byte *)((int)pbVar8 * 0xf);
  *(undefined4 *)(pbVar8 + DAT_00476774 + 8) = param_3;
  pbVar7 = pbVar8 + DAT_00476774 + 0xc;
  pbVar7[0] = 0;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  *(undefined4 *)(pbVar8 + DAT_00476774 + 0x10) = param_4;
  *(undefined4 *)(pbVar8 + DAT_00476774 + 0x3f) = param_6;
  iVar5 = DAT_00476774;
  pbVar8[DAT_00476774 + 0x34] = 1;
  debugmsg(iVar5,param_6,pbVar8);
  puVar2 = FUN_0041d654(puVar2,extraout_EDX_06,(uint)pbVar8);
  debugmsg(puVar2,extraout_EDX_07,pbVar8);
  return;
}


