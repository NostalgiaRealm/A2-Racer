
/* ==== FUN_00411bb0 @ 00411bb0 ==== 
 * signature: undefined8 __watcall FUN_00411bb0(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00411bb0-00411c92
 */

undefined8 * __watcall
FUN_00411bb0(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint extraout_EDX;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  int aiStack_54 [6];
  int local_3c [6];
  int local_24;
  int local_20;
  int local_1c;
  
  iVar4 = 0;
  local_20 = *(int *)(&DAT_00458d58 + DAT_00458c38 * 0x10);
  iVar5 = 0;
  do {
    FUN_00411d4a();
    fVar6 = __CHP();
    local_24 = (int)ROUND(fVar6);
    *(int *)((int)aiStack_54 + iVar5) = local_24;
    piVar1 = (int *)FUN_004051fe(s_setracer_cpp_00446348,extraout_EDX);
    iVar4 = iVar4 + 1;
    *(int *)((int)local_3c + iVar5) = *piVar1 * 100 + *(int *)((int)aiStack_54 + iVar5);
    iVar5 = iVar5 + 4;
  } while (iVar4 < 6);
  iVar5 = 0;
  FUN_00411dc8(local_3c,6);
  local_1c = 0;
  do {
    iVar4 = local_1c;
    iVar3 = 0;
    for (iVar2 = 0; iVar2 < 0x15; iVar2 = iVar2 + 4) {
      piVar1 = (int *)FUN_004051fe(s_setracer_cpp_00446355,0xcf);
      if (*piVar1 * 100 + *(int *)((int)aiStack_54 + iVar4) == *(int *)((int)local_3c + iVar2)) {
        if (local_20 == 0) {
          *(int *)(&DAT_00475a38 + iVar4) = iVar3 + 1;
        }
        else {
          *(int *)(&DAT_00475a38 + iVar4) = 6 - iVar3;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    }
    local_1c = local_1c + 4;
    iVar5 = iVar5 + 1;
    if (5 < iVar5) {
      return (undefined8 *)&DAT_00475a38;
    }
  } while( true );
}


