
/* ==== FUN_004070df @ 004070df ==== 
 * signature: undefined4 __watcall FUN_004070df(undefined4 param_1, int param_2)
 * body: 004070df-00407192
 */

undefined4 __watcall FUN_004070df(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int extraout_EDX;
  int iVar5;
  int local_18;
  
  iVar5 = 0;
  local_18 = 0;
  do {
    if (DAT_00475acc <= iVar5) {
      return 0;
    }
    if (*(int *)(DAT_00475ac4 + local_18) != param_2) {
      piVar1 = (int *)FUN_004051fe(s_opponent_cpp_0044273c,0x450);
      piVar2 = (int *)FUN_004051fe(s_opponent_cpp_00442749,0x450);
      uVar4 = *piVar1 - *piVar2 >> 0x1f;
      if ((int)((*piVar1 - *piVar2 ^ uVar4) - uVar4) < 2) {
        FUN_0040bccd();
        iVar3 = FUN_0040a895(param_1,extraout_EDX);
        if (iVar3 != 0) {
          return 1;
        }
      }
    }
    local_18 = local_18 + 4;
    iVar5 = iVar5 + 1;
  } while( true );
}


