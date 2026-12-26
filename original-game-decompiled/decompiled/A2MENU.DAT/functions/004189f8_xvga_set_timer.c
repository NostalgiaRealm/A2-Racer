
/* ==== xvga_set_timer @ 004189f8 ==== 
 * signature: undefined4 __watcall xvga_set_timer(undefined4 param_1, UINT param_2)
 * body: 004189f8-00418a9d
 */

undefined4 __watcall xvga_set_timer(byte *param_1,UINT param_2)

{
  int iVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  int iVar4;
  UINT_PTR in_EBX;
  
  if (DAT_004426d8 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  puVar2 = xvga_get_free_timer((undefined8 *)param_1,param_2,in_EBX);
  if (puVar2 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0xffffffff);
  }
  pbVar3 = (byte *)SetTimer(DAT_00438154,in_EBX,param_2,(TIMERPROC)0x0);
  iVar4 = (int)puVar2 * 0xc;
  *(byte **)(iVar4 + DAT_004426d0) = pbVar3;
  if (pbVar3 == (byte *)0x0) {
    return 10000;
  }
  *(UINT *)(iVar4 + 4 + DAT_004426d0) = param_2;
  iVar1 = DAT_004426d0;
  *(byte **)(iVar4 + 8 + DAT_004426d0) = param_1;
                    /* WARNING: Subroutine does not return */
  debugmsg(iVar1,iVar4,pbVar3);
}


