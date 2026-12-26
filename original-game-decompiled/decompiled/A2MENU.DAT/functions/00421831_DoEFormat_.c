
/* ==== DoEFormat_ @ 00421831 ==== 
 * signature: int __watcall DoEFormat_(int param_1, int param_2)
 * body: 00421831-004218d3
 */

int __watcall DoEFormat_(int param_1,int param_2)

{
  undefined1 uVar1;
  int in_ECX;
  int iVar2;
  int in_EBX;
  int iVar3;
  int iVar4;
  
  if (param_2 < 0) {
    uVar1 = 0x2d;
    param_2 = -param_2;
  }
  else {
    uVar1 = 0x2b;
  }
  iVar3 = 100;
  iVar2 = 3;
  if (param_2 < 100) {
    iVar3 = 10;
    iVar2 = 2;
    if (param_2 < 10) {
      iVar2 = 1;
      iVar3 = 1;
    }
  }
  if ((in_EBX == 0) && (in_EBX = 2, iVar2 == 3)) {
    in_EBX = 3;
  }
  iVar4 = in_EBX + 1;
  if (iVar4 <= in_ECX) {
    if (in_EBX < iVar2) {
      iVar4 = iVar2 + 1;
    }
    else {
      *(undefined1 *)param_1 = uVar1;
      for (; param_1 = param_1 + 1, iVar2 < in_EBX; in_EBX = in_EBX + -1) {
        *(char *)param_1 = '0';
      }
      do {
        *(char *)param_1 = (char)(param_2 / iVar3) + '0';
        param_2 = param_2 % iVar3;
        iVar3 = iVar3 / 10;
        param_1 = param_1 + 1;
      } while (iVar3 != 0);
    }
  }
  return iVar4;
}


