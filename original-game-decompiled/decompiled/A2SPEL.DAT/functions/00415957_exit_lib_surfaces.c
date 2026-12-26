
/* ==== exit_lib_surfaces @ 00415957 ==== 
 * signature: undefined __watcall exit_lib_surfaces(undefined4 param_1, undefined4 param_2)
 * body: 00415957-004159e6
 */

void __watcall exit_lib_surfaces(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint extraout_EDX;
  byte *in_EBX;
  longlong lVar2;
  
  lVar2 = CONCAT44(param_2,param_1);
  if (DAT_00475f5c != 0) {
    debugmsg(param_1,param_2,in_EBX);
    in_EBX = (byte *)0x0;
    lVar2 = (**(code **)(*DAT_00475f2c + 8))(DAT_00475f2c);
    DAT_00475f5c = 0;
  }
  iVar1 = DAT_004592f4;
  if ((DAT_00475f58 != 0) && (DAT_004592f4 == 0)) {
    debugmsg((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),in_EBX);
    lVar2 = (**(code **)(*DAT_00475f28 + 8))(DAT_00475f28);
    DAT_00475f58 = iVar1;
  }
  if (DAT_00475f54 != 0) {
    debugmsg((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),in_EBX);
    (**(code **)(*DAT_00475f24 + 8))(DAT_00475f24);
    lVar2 = (ulonglong)extraout_EDX << 0x20;
    DAT_00475f54 = 0;
  }
  exit_xvga_palette((int)lVar2,(int)((ulonglong)lVar2 >> 0x20));
  return;
}


