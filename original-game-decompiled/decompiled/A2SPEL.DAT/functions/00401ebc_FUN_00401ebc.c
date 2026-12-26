
/* ==== FUN_00401ebc @ 00401ebc ==== 
 * signature: undefined __watcall FUN_00401ebc(undefined4 param_1, undefined4 param_2)
 * body: 00401ebc-00401efd;00401f01-00401f32;00401f36-00401f78
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401efe-00401f00 00401f33-00401f35
 */

void __watcall FUN_00401ebc(undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 uVar3;
  byte *in_ECX;
  byte *pbVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  byte *in_EBX;
  byte *pbVar5;
  int iVar6;
  
  iVar6 = DAT_0045b01c + DAT_0045b018;
  puVar1 = FUN_004110d4(DAT_00458c38,param_2,in_EBX);
  plVar2 = FUN_004238d8((undefined8 *)((int)puVar1 + iVar6 + 0x9c),extraout_EDX,in_EBX);
  if (plVar2 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_00,(uint)in_EBX,in_ECX);
  }
  pbVar4 = (byte *)0xb798;
  debugmsg(0,extraout_EDX_00,in_EBX);
  pbVar5 = pbVar4;
  plVar2 = (longlong *)FUN_0042407c();
  if (plVar2 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_01,(uint)pbVar5,pbVar4);
  }
  uVar3 = debugmsg(0,extraout_EDX_01,pbVar5);
  uVar3 = FUN_00407778(uVar3);
  FUN_00408c8c(uVar3);
  DAT_004576c8 = FUN_00424930((undefined8 *)s_2baans_pcx_004418c7,extraout_EDX_02,(uint)pbVar5);
  DAT_004576cc = FUN_00424930((undefined8 *)s_grass2_pcx_004418d2,0,(uint)pbVar5);
  FUN_00425b65();
  return;
}


