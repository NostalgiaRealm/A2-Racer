
/* ==== FUN_00414540 @ 00414540 ==== 
 * signature: undefined __watcall FUN_00414540(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00414540-0041467b;0041467d-00414805
 */

void __watcall
FUN_00414540(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  char *local_8;
  int local_4;
  
  if ((param_6 < 0) || (*(int *)(DAT_0043f0f4 + 100) <= param_6)) {
    FUN_00408230(*(char **)(DAT_0043f0f4 + 100));
  }
  iVar4 = param_6 * 0xc;
  iVar3 = *(int *)(iVar4 + 8 + *(int *)(DAT_0043f0f4 + 0x68));
  if ((iVar3 != 0) && (iVar3 == 1)) {
    iVar3 = *(int *)(iVar4 + *(int *)(DAT_0043f0f4 + 0x68));
    local_18 = *(undefined4 *)(iVar3 + 4);
    local_24 = *(undefined4 *)(iVar3 + 8);
    if (DAT_00434b24 != 0) {
      in_stack_0000000c = in_stack_0000000c / 2 << 1;
    }
    local_4 = in_stack_00000018 + in_stack_00000010;
    local_8 = (char *)(in_stack_00000014 + in_stack_0000000c);
    local_20 = 0;
    local_1c = 0;
    piVar1 = (int *)**(undefined4 **)(iVar4 + *(int *)(DAT_0043f0f4 + 0x68));
    local_14 = local_24;
    local_10 = in_stack_0000000c;
    pcVar2 = (char *)(**(code **)(*piVar1 + 0x60))(piVar1);
    if (pcVar2 != (char *)0x0) {
      FUN_00408060(pcVar2);
      piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_0043f0f4 + 0x68) + iVar4);
      (**(code **)(*piVar1 + 0x6c))(piVar1);
    }
    if (unaff_retaddr == 0) {
      FUN_00409010(DAT_0043ea28);
      iVar3 = (**(code **)(*DAT_0043ea28 + 0x14))
                        (DAT_0043ea28,&local_14,
                         **(undefined4 **)(*(int *)(DAT_0043f0f4 + 0x68) + iVar4),&local_24,
                         0x1000000,0);
      if (iVar3 != 0) {
        FUN_00408490(iVar3);
        FUN_00408230(local_8);
      }
    }
    else if (unaff_retaddr == 1) {
      FUN_00409010((int *)0x0);
      iVar3 = (**(code **)(*DAT_0043ea2c + 0x14))
                        (DAT_0043ea2c,&local_14,
                         **(undefined4 **)(*(int *)(DAT_0043f0f4 + 0x68) + iVar4),&local_24,
                         0x1008000,0);
      if (iVar3 != 0) {
        iVar4 = param_6 * 0x20 + DAT_0043ee40;
        FUN_00408490(iVar3);
        FUN_00408230(*(char **)(iVar4 + 8));
        return;
      }
    }
    else if (unaff_retaddr == 2) {
      FUN_00409010(DAT_0043ea10);
      iVar3 = (**(code **)(*DAT_0043ea10 + 0x14))
                        (DAT_0043ea10,&local_14,
                         **(undefined4 **)(*(int *)(DAT_0043f0f4 + 0x68) + iVar4),&local_24,
                         0x1008000,0);
      if (iVar3 != 0) {
        FUN_00408490(iVar3);
        FUN_00408230(local_8);
        return;
      }
    }
  }
  return;
}


