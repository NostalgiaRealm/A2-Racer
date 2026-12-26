
/* ==== FUN_00418a30 @ 00418a30 ==== 
 * signature: undefined4 __stdcall FUN_00418a30(undefined4 * param_1, int * param_2)
 * body: 00418a30-00418b86
 */

undefined4 FUN_00418a30(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  if (param_2[3] == 0) {
    FUN_00408230((char *)((int)param_2 + 0x2d));
  }
  iVar1 = param_2[2];
  if (iVar1 < param_2[1]) {
    iVar2 = param_2[4];
    iVar3 = iVar1;
    do {
      if (*(char *)(iVar3 + iVar2) == '\0') goto LAB_00418b7a;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[1]);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    iVar2 = param_2[4];
    do {
      if (*(char *)(iVar3 + iVar2) == '\0') goto LAB_00418b7a;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00408230((char *)((int)param_2 + 0x2d));
  iVar3 = -1;
LAB_00418abd:
  if (iVar3 == -1) {
    return 0;
  }
  if (*(int *)((int)param_2 + 0x4a) != -1) {
    *(int *)(*param_2 + 0xec + iVar3 * 0xf4) = *(int *)((int)param_2 + 0x4a);
    *(int *)(*param_2 + 0xe8 + *(int *)((int)param_2 + 0x4a) * 0xf4) = iVar3;
  }
  iVar1 = iVar3 * 0xf4;
  puVar4 = param_1;
  puVar5 = (undefined4 *)(*param_2 + 0x7c + iVar1);
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
    puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
  }
  *(undefined4 *)(*param_2 + iVar1) = param_1[3];
  *(undefined4 *)(*param_2 + 4 + iVar1) = param_1[2];
  FUN_0040ce70((void *)(*param_2 + 0xc + iVar1),param_1 + 0x12);
  iVar1 = iVar1 + *param_2;
  iVar2 = *(int *)(iVar1 + 0x68) + *(int *)(iVar1 + 0x6c) + *(int *)(iVar1 + 0x70);
  if (iVar2 == 0) {
    iVar2 = 8;
  }
  *(int *)(iVar1 + 8) = iVar2;
  if (*(int *)((int)param_2 + 0x4e) == -1) {
    *(int *)((int)param_2 + 0x4e) = iVar3;
  }
  *(int *)((int)param_2 + 0x4a) = iVar3;
  return 1;
LAB_00418b7a:
  *(undefined1 *)(iVar3 + iVar2) = 1;
  param_2[2] = iVar3;
  goto LAB_00418abd;
}


