
/* ==== clear_control_list @ 004106d2 ==== 
 * signature: undefined __watcall clear_control_list(void)
 * body: 004106d2-004106e8
 */

void __watcall clear_control_list(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 0x19;
    (&DAT_004381e8)[iVar2] = 0;
    iVar2 = iVar1;
  } while (iVar1 != 0xfa);
  return;
}


