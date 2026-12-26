
/* ==== _dosretax_ @ 0041e721 ==== 
 * signature: undefined _dosretax_(void)
 * body: 0041e721-0041e724
 */

ulonglong __fastcall _dosretax_(undefined4 param_1,int param_2)

{
  uint in_EAX;
  int iVar1;
  uint extraout_EDX;
  uint uVar2;
  
  if (param_2 != 0) {
    __set_doserrno_(in_EAX,in_EAX);
    uVar2 = extraout_EDX;
    if (extraout_EDX == 0x7b) {
      iVar1 = 1;
    }
    else if (extraout_EDX == 0xce) {
      iVar1 = 9;
    }
    else if (extraout_EDX == 0xb7) {
      iVar1 = 7;
    }
    else {
      if (0x13 < extraout_EDX) {
        uVar2 = 0x13;
      }
      iVar1 = *(int *)(&DAT_0043636d + uVar2) >> 0x18;
    }
    __set_errno_(iVar1,uVar2);
    return CONCAT44(param_2,0xffffffff);
  }
  return (ulonglong)in_EAX;
}


