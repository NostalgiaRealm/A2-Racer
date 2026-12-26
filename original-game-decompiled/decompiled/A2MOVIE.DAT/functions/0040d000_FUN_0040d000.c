
/* ==== FUN_0040d000 @ 0040d000 ==== 
 * signature: undefined __thiscall FUN_0040d000(void * this, int * param_1)
 * body: 0040d000-0040d051
 */

void __thiscall FUN_0040d000(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = this;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)this = 0x20;
  iVar2 = (**(code **)(*param_1 + 0x54))(param_1,this);
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  FUN_0040ce70(this,this);
  return;
}


