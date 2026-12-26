
/* ==== FUN_004198c0 @ 004198c0 ==== 
 * signature: undefined4 __stdcall FUN_004198c0(undefined4 * param_1, char * param_2, char * param_3, int * param_4)
 * body: 004198c0-004199ed
 */

undefined4 FUN_004198c0(undefined4 *param_1,char *param_2,char *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_4[3] == 0) {
    FUN_00408230((char *)((int)param_4 + 0x2d));
  }
  iVar2 = param_4[2];
  if (iVar2 < param_4[1]) {
    iVar3 = param_4[4];
    iVar4 = iVar2;
    do {
      if (*(char *)(iVar4 + iVar3) == '\0') goto LAB_004199e2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_4[1]);
  }
  iVar4 = 0;
  if (0 < iVar2) {
    iVar3 = param_4[4];
    do {
      if (*(char *)(iVar4 + iVar3) == '\0') goto LAB_004199e2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  FUN_00408230((char *)((int)param_4 + 0x2d));
  iVar4 = -1;
LAB_0041994a:
  if (iVar4 == -1) {
    return 0;
  }
  if (*(int *)((int)param_4 + 0x4a) != -1) {
    *(int *)(*param_4 + 0x34 + iVar4 * 0x3c) = *(int *)((int)param_4 + 0x4a);
    *(int *)(*param_4 + 0x30 + *(int *)((int)param_4 + 0x4a) * 0x3c) = iVar4;
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(*param_4 + 0x20 + iVar4 * 0x3c);
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
  }
  FUN_00410a80((void *)(*param_4 + iVar4 * 0x3c),param_2);
  FUN_00410a80((void *)(*param_4 + 0x10 + iVar4 * 0x3c),param_3);
  if (*(int *)((int)param_4 + 0x4e) == -1) {
    *(int *)((int)param_4 + 0x4e) = iVar4;
  }
  *(int *)((int)param_4 + 0x4a) = iVar4;
  return 1;
LAB_004199e2:
  *(undefined1 *)(iVar4 + iVar3) = 1;
  param_4[2] = iVar4;
  goto LAB_0041994a;
}


