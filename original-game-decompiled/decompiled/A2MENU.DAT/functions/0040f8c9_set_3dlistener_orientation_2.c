
/* ==== set_3dlistener_orientation_2 @ 0040f8c9 ==== 
 * signature: longlong __fastcall set_3dlistener_orientation_2(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 0040f8c9-0040f920
 */

longlong __fastcall
set_3dlistener_orientation_2
          (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004381b0 != 0) {
    iVar1 = (**(code **)(*DAT_00438184 + 0x34))
                      (DAT_00438184,param_3,param_4,param_5,param_6,param_7,param_8,0,param_2,
                       param_1);
    if (iVar1 != 0) {
      pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return (ulonglong)param_2 << 0x20;
}


