
/* ==== FUN_00405600 @ 00405600 ==== 
 * signature: int __thiscall FUN_00405600(void * this, int param_1, uint param_2, uint param_3, int param_4, int param_5, undefined4 param_6)
 * body: 00405600-00405637;00405641-00405676;00405678-004056bf;004056c1-004056fc;00405705-00405731;00405733-00405771;00405773-004057c9
 */

int __thiscall
FUN_00405600(void *this,int param_1,uint param_2,uint param_3,int param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  uVar2 = param_3;
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 < (int)param_2) {
    return 0;
  }
  iVar1 = *(int *)((int)this + 0xc);
  if (iVar1 < (int)param_3) {
    return 0;
  }
  if (param_4 < 0) {
    return 0xbb9;
  }
  if (param_5 < 0) {
    return 0xbba;
  }
  local_20 = 0;
  local_1c = 0;
  local_14 = param_5;
  if ((int)param_2 < 0) {
    local_20 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
    param_2 = 0;
  }
  if ((int)param_3 < 0) {
    param_3 = 0;
    uVar5 = (int)uVar2 >> 0x1f;
    local_1c = (uVar2 ^ uVar5) - uVar5;
  }
  if (iVar3 < param_4) {
    param_4 = iVar3;
  }
  if (iVar1 < param_5) {
    local_14 = iVar1;
  }
  local_18 = param_4;
  if (*(int *)(param_1 + 0x10) < param_4) {
    local_18 = *(int *)(param_1 + 0x10);
  }
  if (*(int *)(param_1 + 0xc) < local_14) {
    local_14 = *(int *)(param_1 + 0xc);
  }
  if (local_18 < local_20) {
    return 0;
  }
  if (local_14 < local_1c) {
    return 0;
  }
  local_c = param_3;
  local_8 = local_18 + param_2;
  if (iVar3 < (int)(local_18 + param_2)) {
    local_8 = iVar3;
  }
  local_4 = local_14 + param_3;
  if (iVar1 < (int)(local_14 + param_3)) {
    local_4 = iVar1;
  }
  if (local_8 < (int)param_2) {
    return 0;
  }
  if (local_4 < (int)param_3) {
    return 0;
  }
  local_10 = param_2;
  iVar3 = (**(code **)(**(int **)((int)this + 0x100) + 0x14))
                    (*(int **)((int)this + 0x100),&local_10,*(undefined4 *)(param_1 + 0x100),
                     &local_20,param_6,0);
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408060(pcVar4);
  }
  return iVar3;
}


