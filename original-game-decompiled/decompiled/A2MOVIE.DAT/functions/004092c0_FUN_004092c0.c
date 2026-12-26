
/* ==== FUN_004092c0 @ 004092c0 ==== 
 * signature: undefined4 __watcall FUN_004092c0(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 004092c0-0040934b
 */

undefined4 __watcall
FUN_004092c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  uint in_stack_00000010;
  uint local_6c [27];
  
  puVar1 = local_6c;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_6c[1] = in_stack_00000010 | 7;
  local_6c[0] = 0x6c;
  iVar3 = (**(code **)(*DAT_0043ea0c + 0x18))(DAT_0043ea0c,local_6c,&stack0x00000010,0);
  if (iVar3 != 0) {
    pcVar2 = FUN_00408490(iVar3);
    FUN_00408230(pcVar2);
  }
  return unaff_retaddr;
}


