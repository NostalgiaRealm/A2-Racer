
/* ==== realloc_ @ 004040b4 ==== 
 * signature: undefined4 * __watcall realloc_(undefined4 param_1, int param_2)
 * body: 004040b4-0040412d
 */

undefined4 * __watcall realloc_(undefined4 *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined8 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = malloc_((undefined8 *)param_2,param_2,0);
  }
  else if (param_2 == 0) {
    free_();
    puVar1 = (undefined8 *)0x0;
  }
  else {
    uVar2 = _nmsize_();
    puVar1 = (undefined8 *)_nexpand_();
    if (puVar1 == (undefined8 *)0x0) {
      puVar1 = malloc_((undefined8 *)param_2,extraout_EDX,param_1);
      if (puVar1 == (undefined8 *)0x0) {
        _nexpand_();
      }
      else {
        puVar4 = puVar1;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)puVar4 = *param_1;
          param_1 = param_1 + (uint)bVar5 * -2 + 1;
          puVar4 = (undefined8 *)((int)puVar4 + (uint)bVar5 * -8 + 4);
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar4 = *(undefined1 *)param_1;
          param_1 = (undefined4 *)((int)param_1 + (uint)bVar5 * -2 + 1);
          puVar4 = (undefined8 *)((int)puVar4 + (uint)bVar5 * -2 + 1);
        }
        free_();
      }
    }
  }
  return (undefined4 *)puVar1;
}


