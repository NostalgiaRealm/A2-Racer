
/* ==== FUN_004056a9 @ 004056a9 ==== 
 * signature: undefined4 __watcall FUN_004056a9(undefined4 param_1, undefined4 param_2)
 * body: 004056a9-004056f1;004056f5-004059a0;004059a4-00405a75
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004056f2-004056f4 004059a1-004059a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * __watcall FUN_004056a9(undefined8 *param_1,undefined4 param_2)

{
  uint uVar1;
  byte *__return_storage_ptr__;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong *plVar5;
  undefined4 extraout_EDX;
  LPCSTR extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *puVar6;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 in_EBX;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  __return_storage_ptr__ = (byte *)FUN_00423aeb(param_1,param_2,in_EBX);
  plVar5 = DAT_00476774;
  uVar1 = (int)__return_storage_ptr__ * 0x4b;
  *(undefined1 *)(uVar1 + 0x34 + (int)DAT_00476774) = 1;
  if (DAT_00473010 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar5,extraout_EDX,uVar1,__return_storage_ptr__);
  }
  puVar2 = FUN_00407066(plVar5,extraout_EDX,uVar1);
  uVar1 = DAT_00473008;
  *(undefined8 **)(DAT_00473008 + (int)puVar2 * 0x100) = param_1;
  iVar4 = (int)__return_storage_ptr__ * 5;
  puVar3 = FUN_0042438b((undefined8 *)0x1,uVar1,iVar4);
  iVar4 = iVar4 * 0xf;
  *(undefined8 **)((int)DAT_00476774 + iVar4) = puVar3;
  iVar7 = (int)param_1 * 0x20;
  *(undefined4 *)((int)DAT_00476774 + iVar4 + 4) = 0;
  if (*(int *)(&DAT_00457988 + iVar7) == -1) {
    FUN_0040cc82((undefined8 *)__return_storage_ptr__,(&PTR_s_porche_d3d_00457978)[(int)param_1 * 8]
                 ,iVar7);
    *(undefined4 *)(&DAT_00457988 + iVar7) =
         *(undefined4 *)
          (*(int *)(*(int *)((int)DAT_00476774 + iVar4) * 9 + DAT_00476788 + 4) +
          ((int *)((int)DAT_00476774 + iVar4))[1] * 4);
  }
  else {
    *(undefined4 *)
     (((int *)((int)DAT_00476774 + iVar4))[1] * 4 +
     *(int *)(DAT_00476788 + *(int *)((int)DAT_00476774 + iVar4) * 9 + 4)) =
         *(undefined4 *)(&DAT_00457988 + iVar7);
  }
  pbVar8 = (byte *)((int)puVar2 * 0x100);
  *(byte **)(pbVar8 + DAT_00473008 + 0xdc) = __return_storage_ptr__;
  *(undefined4 *)(pbVar8 + DAT_00473008 + 0x50) =
       *(undefined4 *)(&DAT_00457990 + (int)param_1 * 0x20);
  if (param_1 == (undefined8 *)0xc) {
    set_ini_filename(s_a2_ini_004420b5,0x4420bc);
    iVar4 = read_ini_value_setting(&DAT_004420c8,extraout_EDX_00);
    *(float *)(pbVar8 + DAT_00473008 + 0x4c) = (float)iVar4;
    debugmsg(iVar4,extraout_EDX_01,pbVar8);
  }
  else {
    *(undefined4 *)(pbVar8 + DAT_00473008 + 0x4c) =
         *(undefined4 *)(&DAT_0045798c + (int)param_1 * 0x20);
  }
  iVar4 = (int)puVar2 * 0x100;
  *(undefined4 *)(iVar4 + 0xe8 + DAT_00473008) = 1;
  *(undefined4 *)(iVar4 + 0x48 + DAT_00473008) = 0x3727c5ac;
  *(undefined4 *)(iVar4 + 0x24 + DAT_00473008) = 0;
  *(undefined4 *)(iVar4 + 0x28 + DAT_00473008) = 0;
  *(undefined4 *)(iVar4 + 0x2c + DAT_00473008) = 0;
  *(undefined4 *)(iVar4 + 0xec + DAT_00473008) = 0;
  *(undefined4 *)(iVar4 + 0xf0 + DAT_00473008) = 0;
  *(undefined4 *)(iVar4 + 0xf4 + DAT_00473008) = 0;
  *(undefined4 *)(iVar4 + 0xf8 + DAT_00473008) = 0;
  *(undefined4 *)(iVar4 + 0x18 + DAT_00473008) =
       *(undefined4 *)((*(uint *)(iVar4 + 0x24 + DAT_00473008) & 0x3ff) * 4 + DAT_004765a0);
  *(undefined4 *)(iVar4 + 0x1c + DAT_00473008) = 0;
  puVar6 = (undefined4 *)(DAT_0047659c + (*(uint *)(iVar4 + 0x24 + DAT_00473008) & 0x3ff) * 4);
  *(undefined4 *)(iVar4 + 0x20 + DAT_00473008) = *puVar6;
  puVar3 = (undefined8 *)(DAT_00473008 + iVar4);
  if (*(int *)((int)puVar3 + 0xe4) == 3) {
    puVar3 = rand_(puVar3,puVar6,iVar4);
    *(float *)(iVar4 + 0x14 + DAT_00473008) =
         _DAT_0044216e - (float)((int)puVar3 % 5) / (float)_DAT_00442166;
  }
  else {
    *(undefined4 *)((int)puVar3 + 0x14) = 0x3e4ccccd;
  }
  uVar1 = DAT_00473008;
  plVar5 = (longlong *)((int)param_1 * 0x20);
  *(undefined4 *)((int)puVar2 * 0x100 + 0x30 + DAT_00473008) =
       *(undefined4 *)((int)plVar5 + 0x457994);
  if (*(int *)((int)plVar5 + 0x457984) == -1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar5,(int)puVar2 * 0x100,uVar1,__return_storage_ptr__);
  }
  pbVar9 = (byte *)((int)__return_storage_ptr__ * 0x4b);
  *(undefined4 *)(pbVar9 + 0x2c + (int)DAT_00476774) = (&DAT_00457984)[(int)param_1 * 8];
  FUN_00423d2c(__return_storage_ptr__,&DAT_0045792c);
  *(code **)(pbVar9 + 0x20 + (int)DAT_00476774) = FUN_0040654b;
  (pbVar9 + 0x36)[(int)DAT_00476774] = 1;
  (pbVar9 + 0x35)[(int)DAT_00476774] = 1;
  *(undefined8 **)(pbVar9 + 0x37 + (int)DAT_00476774) = puVar2;
  pbVar8 = pbVar9 + 0x47 + (int)DAT_00476774;
  pbVar8[0] = 1;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  (pbVar9 + 0x34)[(int)DAT_00476774] = 1;
  FUN_0041d654((undefined8 *)__return_storage_ptr__,extraout_EDX_02,(uint)pbVar9);
  plVar5 = FUN_0040a17d((longlong *)__return_storage_ptr__,extraout_EDX_03,(uint)pbVar9);
  puVar3 = (undefined8 *)debugmsg(plVar5,extraout_EDX_04,pbVar9);
  puVar3 = FUN_0040d33d(puVar3,extraout_EDX_05,pbVar9);
  uVar1 = DAT_00473008;
  *(undefined8 **)(DAT_00473008 + 0xe0 + (int)puVar2 * 0x100) = puVar3;
  debugmsg(puVar3,uVar1,pbVar9);
  *(undefined4 *)((int)puVar2 * 0x100 + DAT_00473008 + 0xe4) = in_EBX;
  debugmsg(in_EBX,extraout_EDX_06,pbVar9);
  return __return_storage_ptr__;
}


