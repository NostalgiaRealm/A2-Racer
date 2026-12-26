
/* ==== FUN_004090b0 @ 004090b0 ==== 
 * signature: undefined4 __watcall FUN_004090b0(undefined4 param_1, undefined4 param_2)
 * body: 004090b0-0040915e;00409160-00409165
 */

undefined4 __watcall FUN_004090b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 local_6c [22];
  undefined4 uStack_14;
  undefined4 *puStack_c;
  undefined1 auStack_8 [4];
  undefined4 local_4;
  
  puVar1 = local_6c;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_6c[0] = 0x6c;
  local_6c[1] = 7;
  local_4 = 0x800;
  iVar3 = (**(code **)(*DAT_0043ea0c + 0x18))(DAT_0043ea0c,local_6c,&stack0x00000004,0);
  if (iVar3 != 0) {
    pcVar2 = FUN_00408490(iVar3);
    FUN_00408230(pcVar2);
  }
  iVar3 = (**(code **)*puStack_c)(puStack_c,&DAT_00429848,auStack_8);
  if (iVar3 != 0) {
    pcVar2 = FUN_00408490(iVar3);
    FUN_00408230(pcVar2);
  }
  return uStack_14;
}


