
/* ==== FUN_00405540 @ 00405540 ==== 
 * signature: int __thiscall FUN_00405540(void * this, int param_1, int param_2, int param_3, int param_4, undefined4 param_5)
 * body: 00405540-00405546;00405548-004055eb;004055ed-004055f0
 */

int __thiscall
FUN_00405540(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  if (param_1 < 0) {
    param_1 = 0;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  local_68 = param_4;
  if (*(int *)((int)this + 0xc) < param_4) {
    local_68 = *(int *)((int)this + 0xc);
  }
  local_6c = param_3;
  if (*(int *)((int)this + 0x10) < param_3) {
    local_6c = *(int *)((int)this + 0x10);
  }
  local_14 = param_5;
  local_64[0] = 100;
  local_74 = param_1;
  local_70 = param_2;
  iVar1 = (**(code **)(**(int **)((int)this + 0x100) + 0x14))
                    (*(int **)((int)this + 0x100),&local_74,0,0,0x1000400,local_64);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
  }
  return iVar1;
}


