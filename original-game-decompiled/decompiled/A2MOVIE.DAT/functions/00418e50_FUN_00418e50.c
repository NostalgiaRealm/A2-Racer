
/* ==== FUN_00418e50 @ 00418e50 ==== 
 * signature: undefined __thiscall FUN_00418e50(void * this, uint param_1)
 * body: 00418e50-00418fa5
 */

void __thiscall FUN_00418e50(void *this,uint param_1)

{
  undefined *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  void **ppvVar8;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  ppvVar8 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004282bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)((int)this + 0xc) != 0) {
    ExceptionList = &local_c;
    if (*(int *)((int)this + 0xc) == 1) {
      ExceptionList = &local_c;
      FUN_00408060(*(char **)((int)this + 4));
      iVar5 = *(int *)this;
      if (iVar5 != 0) {
        puVar1 = (undefined *)FUN_0041ee20(iVar5,0xf4,*(int *)(iVar5 + -4),FUN_004187e0);
        FUN_0041e420(puVar1);
      }
    }
    if (*(undefined **)((int)this + 0xc) != (undefined *)0x0) {
      FUN_0041e420(*(undefined **)((int)this + 0xc));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
  }
  if ((int)param_1 < 0) {
    FUN_00408230((char *)((int)this + 0x14));
  }
  puVar2 = (uint *)FUN_0041e530(param_1 * 0x3d);
  local_4 = 0;
  if (puVar2 == (uint *)0x0) {
    puVar7 = (uint *)0x0;
    uVar3 = 0;
  }
  else {
    puVar7 = puVar2 + 1;
    *puVar2 = param_1;
    uVar3 = FUN_0041ef40(puVar7,0xf4,param_1,FUN_004187b0);
  }
  local_4 = 0xffffffff;
  *(uint **)this = puVar7;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  uVar4 = FUN_0041e530(uVar3);
  *(undefined4 *)((int)this + 0x10) = uVar4;
  FUN_00408060((char *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar5 = 0;
  if (0 < (int)param_1) {
    do {
      iVar6 = iVar5 + 1;
      *(undefined1 *)(iVar5 + *(int *)((int)this + 0x10)) = 0;
      iVar5 = iVar6;
    } while (iVar6 < (int)param_1);
  }
  *ppvVar8 = local_c;
  return;
}


