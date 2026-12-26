
/* ==== FUN_00404e60 @ 00404e60 ==== 
 * signature: int __thiscall FUN_00404e60(void * this, undefined4 * param_1)
 * body: 00404e60-00404f6b
 */

int __thiscall FUN_00404e60(void *this,undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  *param_1 = 0x6c;
  puVar2 = (undefined4 *)FUN_0040dcf0(&DAT_0043def8,param_1);
  *(undefined4 **)((int)this + 0xfc) = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return 10000;
  }
  iVar3 = (**(code **)*puVar2)(puVar2,&DAT_00429848,(undefined4 *)((int)this + 0x100));
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408060(pcVar4);
    return iVar3;
  }
  piVar1 = *(int **)((int)this + 0x100);
  (**(code **)(*piVar1 + 0x58))(piVar1,param_1);
  piVar1 = *(int **)((int)this + 0x100);
  puVar2 = param_1;
  puVar5 = (undefined4 *)((int)this + 0x90);
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)((int)this + 0x10) = param_1[3];
  *(undefined4 *)((int)this + 0xc) = param_1[2];
  FUN_0040d000((void *)((int)this + 0x20),piVar1);
  iVar3 = (**(code **)**(undefined4 **)((int)this + 0xfc))
                    (*(undefined4 **)((int)this + 0xfc),&DAT_00429838,(int)this + 0x104);
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408060(pcVar4);
    return iVar3;
  }
  iVar3 = FUN_0040dde0(&DAT_0043def8,this);
  *(int *)((int)this + 0x18) = iVar3;
  *(undefined4 *)((int)this + 8) = 1;
  FUN_004053a0(iVar3);
  return 0;
}


