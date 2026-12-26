
/* ==== clear_control_list @ 00439d2a ==== 
 * signature: undefined __watcall clear_control_list(void)
 * body: 00439d2a-00439d2a
 */

void __watcall clear_control_list(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 0x19;
    (&DAT_004832c8)[iVar2] = 0;
    iVar2 = iVar1;
  } while (iVar1 != 0xfa);
  return;
}


