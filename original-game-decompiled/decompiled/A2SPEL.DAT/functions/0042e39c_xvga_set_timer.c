
/* ==== xvga_set_timer @ 0042e39c ==== 
 * signature: undefined4 __watcall xvga_set_timer(undefined4 param_1, uint param_2)
 * body: 0042e39c-0042e441
 */

undefined4 __watcall xvga_set_timer(longlong *param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  byte *in_ECX;
  undefined4 extraout_EDX;
  int iVar4;
  uint in_EBX;
  
  if (DAT_00480eb0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  puVar2 = xvga_get_free_timer(param_1,param_2,in_EBX);
  if (puVar2 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0xffffffff,extraout_EDX,in_EBX,DAT_00480eac);
  }
  pbVar3 = (byte *)SetTimer(DAT_00475f48,in_EBX,param_2,(TIMERPROC)0x0);
  iVar4 = (int)puVar2 * 0xc;
  *(byte **)(iVar4 + DAT_00480ea8) = pbVar3;
  if (pbVar3 == (byte *)0x0) {
    return 10000;
  }
  *(uint *)(iVar4 + 4 + DAT_00480ea8) = param_2;
  iVar1 = DAT_00480ea8;
  *(longlong **)(iVar4 + 8 + DAT_00480ea8) = param_1;
  debugmsg(iVar1,iVar4,pbVar3);
  return 0;
}


