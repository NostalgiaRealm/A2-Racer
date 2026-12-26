
/* ==== FUN_0040d80e @ 0040d80e ==== 
 * signature: undefined4 __fastcall FUN_0040d80e(int param_1, int param_2, int * param_3)
 * body: 0040d80e-0040d8a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0040d80e(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  int *piVar3;
  int unaff_EBX;
  float10 fVar4;
  
  if ((param_1 == *(int *)(in_EAX + 200)) || (*(int *)(unaff_EBX + param_1 * 4) == -1)) {
    piVar3 = (int *)(param_1 * 4 + param_2);
    iVar1 = *piVar3;
    if (iVar1 == -1) {
      if (param_3 != (int *)0x0) {
        *param_3 = 0;
      }
      uVar2 = 4;
    }
    else {
      if (param_3 != (int *)0x0) {
        *param_3 = DAT_00473008 + iVar1 * 0x100;
      }
      fVar4 = FUN_0040d7ed(piVar3,*param_3);
      if ((float10)_DAT_00444733 < fVar4) {
        if (_DAT_0044473b < (double)fVar4) {
          uVar2 = 3;
        }
        else {
          uVar2 = 2;
        }
      }
      else {
        uVar2 = 1;
      }
    }
  }
  else {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}


