
/* ==== FUN_00419620 @ 00419620 ==== 
 * signature: int * __thiscall FUN_00419620(void * this, uint param_1)
 * body: 00419620-004197c1
 */

int * __thiscall FUN_00419620(void *this,uint param_1)

{
  void *_Dest;
  char *pcVar1;
  undefined *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *in_EDX;
  char *_Source;
  size_t unaff_EBX;
  void **ppvVar7;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  _Dest = ExceptionList;
  ppvVar7 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00428324;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 0xc) = 0;
  pcVar1 = _strncpy(_Dest,in_EDX,unaff_EBX);
  _strncpy(pcVar1,_Source,(int)this + 0x2d);
  pcVar1 = *(char **)((int)this + 0xc);
  if (pcVar1 != (char *)0x0) {
    if (pcVar1 == (char *)0x1) {
      FUN_00408060(*(char **)((int)this + 4));
      iVar5 = *(int *)this;
      pcVar1 = (char *)0x0;
      if (iVar5 != 0) {
        puVar2 = (undefined *)FUN_0041ee20(iVar5,0x3c,*(int *)(iVar5 + -4),FUN_00419450);
        pcVar1 = (char *)FUN_0041e420(puVar2);
      }
    }
    if (*(int *)((int)this + 0xc) != 0) {
      pcVar1 = (char *)FUN_0041e420(*(undefined **)((int)this + 0x10));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00408060(pcVar1);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_4 = 0;
  *(undefined4 *)((int)this + 0x46) = 0;
  *(undefined4 *)((int)this + 0x4a) = 0xffffffff;
  *(undefined4 *)((int)this + 0x4e) = 0xffffffff;
  if ((int)param_1 < 0) {
    FUN_00408230((char *)0xffffffff);
  }
  puVar3 = (uint *)FUN_0041e530(param_1 * 3);
  local_4._0_1_ = 1;
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    *puVar3 = param_1;
    puVar3 = puVar3 + 1;
    FUN_0041ef40(puVar3,0x3c,param_1,FUN_00419400);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  *(uint **)this = puVar3;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  uVar4 = FUN_0041e530((uint)puVar3);
  *(undefined4 *)((int)this + 0x10) = uVar4;
  FUN_00408060(*(char **)((int)this + 4));
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar5 = 0;
  if (0 < (int)param_1) {
    do {
      iVar6 = iVar5 + 1;
      *(undefined1 *)(iVar5 + *(int *)((int)this + 0x10)) = 0;
      iVar5 = iVar6;
    } while (iVar6 < (int)param_1);
  }
  *ppvVar7 = local_c;
  return this;
}


