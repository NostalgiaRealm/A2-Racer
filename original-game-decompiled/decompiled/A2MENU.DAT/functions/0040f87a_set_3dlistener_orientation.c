
/* ==== set_3dlistener_orientation @ 0040f87a ==== 
 * signature: undefined4 __watcall set_3dlistener_orientation(undefined4 param_1, undefined4 * param_2)
 * body: 0040f87a-0040f8c8
 */

undefined4 __watcall set_3dlistener_orientation(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004381b0 != 0) {
    iVar1 = (**(code **)(*DAT_00438184 + 0x34))
                      (DAT_00438184,*param_1,param_1[1],param_1[2],*param_2,param_2[1],param_2[2],0)
    ;
    if (iVar1 != 0) {
      pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return 0;
}


