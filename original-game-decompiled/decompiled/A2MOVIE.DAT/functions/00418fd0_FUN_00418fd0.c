
/* ==== FUN_00418fd0 @ 00418fd0 ==== 
 * signature: undefined4 __thiscall FUN_00418fd0(void * this, int * param_1)
 * body: 00418fd0-0041905e
 */

undefined4 __thiscall FUN_00418fd0(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar2 = (undefined4 *)((int)this + 0x170);
  puVar6 = puVar1;
  for (iVar5 = 0x5b; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  puVar6 = puVar2;
  for (iVar5 = 0x5b; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *puVar1 = 0;
  *puVar2 = 0;
  pcVar3 = *(code **)(*param_1 + 0x2c);
  iVar5 = (*pcVar3)(param_1,0,puVar2);
  if (iVar5 != 0) {
    pcVar4 = FUN_00408490(iVar5);
    FUN_00408060(pcVar4);
  }
  iVar5 = (*pcVar3)(param_1,puVar1,0);
  if (iVar5 != 0) {
    pcVar4 = FUN_00408490(iVar5);
    FUN_00408060(pcVar4);
  }
  *(undefined4 *)this = 1;
  return 0;
}


