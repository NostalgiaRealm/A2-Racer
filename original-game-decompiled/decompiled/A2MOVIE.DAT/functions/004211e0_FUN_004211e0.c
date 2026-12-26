
/* ==== FUN_004211e0 @ 004211e0 ==== 
 * signature: undefined __watcall FUN_004211e0(char * param_1)
 * body: 004211e0-0042123c
 */

void __watcall FUN_004211e0(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar4;
  char *in_stack_00000004;
  
  uVar3 = FUN_004241c0((int)*in_stack_00000004);
  uVar4 = extraout_EDX;
  if (uVar3 != 0x65) {
    do {
      in_stack_00000004 = in_stack_00000004 + 1;
      if (DAT_0043d728 < 2) {
        uVar4 = (uint)*in_stack_00000004;
        uVar3 = (byte)PTR_DAT_0043d3b0[uVar4 * 2] & 4;
      }
      else {
        uVar3 = FUN_00424120(DAT_0043d728,uVar4);
        uVar4 = extraout_EDX_00;
      }
    } while (uVar3 != 0);
  }
  cVar2 = *in_stack_00000004;
  *in_stack_00000004 = DAT_0043d72c;
  do {
    in_stack_00000004 = in_stack_00000004 + 1;
    cVar1 = *in_stack_00000004;
    *in_stack_00000004 = cVar2;
    cVar2 = cVar1;
  } while (*in_stack_00000004 != '\0');
  return;
}


