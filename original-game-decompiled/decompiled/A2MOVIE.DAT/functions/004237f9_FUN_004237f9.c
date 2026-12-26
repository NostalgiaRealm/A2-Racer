
/* ==== FUN_004237f9 @ 004237f9 ==== 
 * signature: undefined __watcall FUN_004237f9(undefined4 param_1, int param_2)
 * body: 004237f9-004237fb
 */

/* WARNING: Control flow encountered bad instruction data */

void __watcall FUN_004237f9(int param_1,int param_2)

{
  char in_CL;
  char in_CH;
  int in_EBX;
  int unaff_retaddr;
  
  *(char *)(param_1 + unaff_retaddr) =
       *(char *)(param_1 + unaff_retaddr) + (char)((uint)(param_2 + 1) >> 8);
  *(char *)(param_1 + unaff_retaddr) = *(char *)(param_1 + unaff_retaddr) + in_CH;
  *(char *)(param_1 + unaff_retaddr) =
       *(char *)(param_1 + unaff_retaddr) + (char)((uint)param_1 >> 8);
  *(char *)(param_1 + unaff_retaddr) = *(char *)(param_1 + unaff_retaddr) + (char)in_EBX;
  *(char *)(in_EBX + -0x761b71bc) = *(char *)(in_EBX + -0x761b71bc) + in_CL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


