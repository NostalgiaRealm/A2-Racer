
/* ==== FUN_0040f8f3 @ 0040f8f3 ==== 
 * signature: undefined __watcall FUN_0040f8f3(undefined4 param_1, int param_2)
 * body: 0040f8f3-0040f9bd
 */

void __watcall FUN_0040f8f3(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  
  if (7 < DAT_004592ec) {
    if (DAT_004592ec < 9) {
      for (iVar2 = 0; iVar2 < DAT_00475164; iVar2 = iVar2 + 2) {
        puVar3 = (undefined2 *)((int)param_1 + (param_2 / 2) * 2);
        puVar1 = param_1;
        for (iVar4 = 0; iVar4 < DAT_00475160; iVar4 = iVar4 + 2) {
          *puVar3 = DAT_0047519c;
          puVar3 = puVar3 + 1;
          *(undefined2 *)puVar1 = DAT_0047519e;
          puVar1 = (undefined4 *)((int)puVar1 + 2);
        }
        param_1 = (undefined4 *)((int)param_1 + param_2 * 2);
      }
    }
    else if (DAT_004592ec == 0x10) {
      for (iVar2 = 0; iVar2 < DAT_00475164; iVar2 = iVar2 + 2) {
        puVar1 = param_1;
        for (iVar4 = 0; iVar4 < DAT_00475160; iVar4 = iVar4 + 2) {
          *puVar1 = DAT_00475194;
          puVar1 = puVar1 + 1;
        }
        puVar1 = (undefined4 *)((int)param_1 + param_2);
        for (iVar4 = 0; iVar4 < DAT_00475160; iVar4 = iVar4 + 2) {
          *puVar1 = DAT_00475198;
          puVar1 = puVar1 + 1;
        }
        param_1 = (undefined4 *)((int)param_1 + param_2 + param_2);
      }
    }
  }
  return;
}


