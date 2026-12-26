
/* ==== FUN_004303a0 @ 004303a0 ==== 
 * signature: undefined4 __thiscall FUN_004303a0(void * this, undefined4 * param_1, int * param_2)
 * body: 004303a0-00430521
 */

undefined4 __thiscall FUN_004303a0(void *this,undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte bVar7;
  
  bVar7 = 0;
  memset_(&DAT_0048264c + DAT_00482644 * 0x80,0);
  puVar5 = param_1;
  puVar6 = (undefined4 *)(&DAT_0048264c + DAT_00482644 * 0x80);
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + (uint)bVar7 * -2 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + (uint)bVar7 * -2 + 1);
  }
  bVar7 = *(byte *)(param_1 + 0x13);
  iVar2 = DAT_00482644 * 0x80;
  if ((bVar7 & 0x20) == 0) {
    if ((bVar7 & 8) == 0) {
      if ((bVar7 & 1) != 0) {
        return 1;
      }
      *(undefined4 *)(&DAT_004826b8 + iVar2) = 0;
      *(undefined4 *)(&DAT_004826c8 + DAT_00482644 * 0x80) = 0;
      for (uVar1 = param_1[0x16]; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
      }
      iVar2 = 0;
      for (; (uVar1 & 1) != 0; uVar1 = uVar1 >> 1) {
        iVar2 = iVar2 + 1;
      }
      for (uVar1 = param_1[0x17]; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
      }
      iVar4 = 0;
      for (; (uVar1 & 1) != 0; uVar1 = uVar1 >> 1) {
        iVar4 = iVar4 + 1;
      }
      for (uVar1 = param_1[0x18]; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1) {
      }
      iVar3 = 0;
      for (; (uVar1 & 1) != 0; uVar1 = uVar1 >> 1) {
        iVar3 = iVar3 + 1;
      }
      *(int *)(&DAT_004826bc + DAT_00482644 * 0x80) = iVar2;
      *(int *)(&DAT_004826c4 + DAT_00482644 * 0x80) = iVar4;
      *(int *)(&DAT_004826c0 + DAT_00482644 * 0x80) = iVar3;
    }
    else {
      *(undefined4 *)(&DAT_004826b8 + iVar2) = 1;
      *(undefined4 *)(&DAT_004826c8 + DAT_00482644 * 0x80) = 4;
    }
  }
  else {
    *(undefined4 *)(&DAT_004826b8 + iVar2) = 1;
    *(undefined4 *)(&DAT_004826c8 + DAT_00482644 * 0x80) = 8;
  }
  *param_2 = -1;
  if (*param_2 != 0) {
    *param_2 = DAT_00482644;
  }
  if (*(int *)(&DAT_004826b8 + DAT_00482644 * 0x80) != 0) {
    *param_2 = DAT_00482644;
  }
  DAT_00482644 = DAT_00482644 + 1;
  return 1;
}


