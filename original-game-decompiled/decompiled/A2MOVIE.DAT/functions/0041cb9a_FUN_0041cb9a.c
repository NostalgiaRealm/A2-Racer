
/* ==== FUN_0041cb9a @ 0041cb9a ==== 
 * signature: undefined __watcall FUN_0041cb9a(undefined4 param_1, char param_2)
 * body: 0041cb9a-0041cb9b
 */

void __watcall FUN_0041cb9a(undefined4 param_1,char param_2)

{
  undefined4 in_ECX;
  char *in_EBX;
  
  *in_EBX = *in_EBX + (char)((uint)(CONCAT31((int3)((uint)in_ECX >> 8),(char)in_ECX + param_2) + 1)
                            >> 8);
  return;
}


