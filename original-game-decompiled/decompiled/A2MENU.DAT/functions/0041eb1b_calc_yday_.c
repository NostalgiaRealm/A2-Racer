
/* ==== calc_yday_ @ 0041eb1b ==== 
 * signature: int __watcall calc_yday_(undefined4 param_1, uint param_2)
 * body: 0041eb1b-0041ebff
 */

int __watcall calc_yday_(uint param_1,uint param_2)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_EDX;
  int iVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  int local_1c;
  undefined4 local_18;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    plVar1 = __leapyear_((longlong *)(param_2 + 0x76c),param_2,param_1);
    if (plVar1 == (longlong *)0x0) {
      iVar4 = *(int *)(&DAT_00431fc0 + *(int *)(param_1 + 0x10) * 2);
      iVar2 = *(int *)(&DAT_00431fbe + *(int *)(param_1 + 0x10) * 2);
    }
    else {
      iVar4 = *(int *)(&DAT_00431fda + *(int *)(param_1 + 0x10) * 2);
      iVar2 = *(int *)(&DAT_00431fd8 + *(int *)(param_1 + 0x10) * 2);
    }
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 1;
    local_28 = *(undefined4 *)(param_1 + 0x10);
    local_18 = 0;
    mktime_((undefined8 *)&local_38,extraout_EDX,param_1);
    iVar5 = ((*(int *)(param_1 + 0x18) - local_20) + 7) % 7;
    if (*(int *)(param_1 + 0xc) == 5) {
      iVar3 = 4;
      if ((iVar4 >> 0x10) - (iVar2 >> 0x10) < iVar5 + 0x1d) {
        iVar3 = *(int *)(param_1 + 0xc) + -2;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0xc) + -1;
    }
    iVar4 = iVar3 * 7 + local_1c + iVar5;
  }
  else if (*(int *)(param_1 + 0x20) == 1) {
    iVar4 = *(int *)(param_1 + 0x1c) + -1;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x1c);
  }
  return iVar4;
}


