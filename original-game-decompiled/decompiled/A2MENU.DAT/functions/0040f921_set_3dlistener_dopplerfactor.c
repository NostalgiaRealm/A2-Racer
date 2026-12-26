
/* ==== set_3dlistener_dopplerfactor @ 0040f921 ==== 
 * signature: longlong __fastcall set_3dlistener_dopplerfactor(undefined4 param_1, uint param_2, float param_3)
 * body: 0040f921-0040f990
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong __fastcall set_3dlistener_dopplerfactor(undefined4 param_1,uint param_2,float param_3)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004381b0 != 0) {
    if (param_3 < 0.0) {
      param_3 = 0.0;
    }
    if ((float)ram0x0042c827 < param_3) {
      param_3 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_00438184 + 0x30))(DAT_00438184,param_3,0,param_2,param_1);
    if (iVar1 != 0) {
      pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return (ulonglong)param_2 << 0x20;
}


