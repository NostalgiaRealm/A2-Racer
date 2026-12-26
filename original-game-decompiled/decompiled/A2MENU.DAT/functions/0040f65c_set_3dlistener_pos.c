
/* ==== set_3dlistener_pos @ 0040f65c ==== 
 * signature: longlong __fastcall set_3dlistener_pos(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040f65c-0040f6a7
 */

longlong __fastcall
set_3dlistener_pos(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004381b0 != 0) {
    iVar1 = (**(code **)(*DAT_00438184 + 0x38))
                      (DAT_00438184,param_3,param_4,param_5,0,param_2,param_1);
    if (iVar1 != 0) {
      pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return (ulonglong)param_2 << 0x20;
}


