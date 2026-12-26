
/* ==== FUN_00418970 @ 00418970 ==== 
 * signature: undefined __thiscall FUN_00418970(void * this, int * param_1)
 * body: 00418970-00418a20
 */

void __thiscall FUN_00418970(void *this,int *param_1)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;
  
  if (*(int *)((int)this + 0xc) == 1) {
    FUN_00408060(*(char **)((int)this + 4));
    iVar2 = *(int *)this;
    if (iVar2 != 0) {
      puVar1 = (undefined *)FUN_0041ee20(iVar2,0xf4,*(int *)(iVar2 + -4),FUN_004187e0);
      FUN_0041e420(puVar1);
    }
  }
  if (*(undefined **)((int)this + 0xc) != (undefined *)0x0) {
    FUN_0041e420(*(undefined **)((int)this + 0xc));
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  FUN_00418e50(this,100);
  iVar2 = (**(code **)(*param_1 + 0x20))(param_1,0,0,this,FUN_00418a30);
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408230(pcVar3);
  }
  *(undefined4 *)((int)this + 0x46) = 1;
  return;
}


