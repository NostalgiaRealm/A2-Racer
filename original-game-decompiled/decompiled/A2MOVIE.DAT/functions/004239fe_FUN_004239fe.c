
/* ==== FUN_004239fe @ 004239fe ==== 
 * signature: undefined __watcall FUN_004239fe(char param_1, char * param_2)
 * body: 004239fe-004239ff
 */

void __watcall FUN_004239fe(char param_1,char *param_2)

{
  undefined3 in_register_00000001;
  char in_CL;
  char cVar1;
  int in_EBX;
  int unaff_EDI;
  char in_CF;
  
  cVar1 = (char)((uint)in_EBX >> 8);
  *param_2 = *param_2 + cVar1 + in_CF;
  *(char *)CONCAT31(in_register_00000001,param_1) =
       *(char *)CONCAT31(in_register_00000001,param_1) + (char)in_EBX;
  param_2[1] = param_2[1] - cVar1;
  param_2[unaff_EDI + 2] = param_2[unaff_EDI + 2] + cVar1;
  *(char *)(in_EBX + 0x5f5e0845) = *(char *)(in_EBX + 0x5f5e0845) + in_CL;
  return;
}


