
/* ==== FUN_004141a6 @ 004141a6 ==== 
 * signature: undefined __watcall FUN_004141a6(int param_1, undefined4 param_2)
 * body: 004141a6-004141a7
 */

void __watcall FUN_004141a6(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int in_ECX;
  int in_EBX;
  
  *(char *)(in_ECX + -0x67) =
       *(char *)(in_ECX + -0x67) + (char)param_2 + (char)((uint)param_2 >> 8) * '\a';
  puVar1 = (uint *)(in_EBX + 0x57201f8);
  *puVar1 = *puVar1 << 3 | *puVar1 >> 0x1d;
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)param_1);
}


