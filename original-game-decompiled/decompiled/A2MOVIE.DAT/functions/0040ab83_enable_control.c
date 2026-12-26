
/* ==== enable_control @ 0040ab83 ==== 
 * signature: undefined enable_control(void)
 * body: 0040ab83-0040ab83
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall enable_control(undefined4 param_1)

{
  char *pcVar1;
  undefined4 in_EAX;
  char in_CF;
  
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'C' + in_CF) + 0x68);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


