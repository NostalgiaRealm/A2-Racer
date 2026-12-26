
/* ==== get_3dlistener_velocity_2 @ 0040f83e ==== 
 * signature: undefined4 __watcall get_3dlistener_velocity_2(undefined4 param_1, undefined4 param_2)
 * body: 0040f83e-0040f879
 */

undefined4 __watcall get_3dlistener_velocity_2(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *in_EBX;
  undefined4 auStack_18 [3];
  
  piVar1 = DAT_00438184;
  if (DAT_004381b0 != 0) {
    iVar2 = (**(code **)(*DAT_00438184 + 0x24))();
    if (iVar2 != 0) {
      pbVar3 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar3);
    }
    *param_1 = piVar1;
    *(undefined4 **)param_2 = auStack_18;
    *in_EBX = auStack_18[0];
  }
  return 0;
}


