
/* ==== FUN_0041eff0 @ 0041eff0 ==== 
 * signature: uint * __watcall FUN_0041eff0(uint * param_1, char param_2)
 * body: 0041eff0-0041eff5
 */

uint * __watcall FUN_0041eff0(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *in_stack_00000004;
  char in_stack_00000008;
  
  while (((uint)in_stack_00000004 & 3) != 0) {
    uVar1 = *in_stack_00000004;
    if ((char)uVar1 == in_stack_00000008) {
      return in_stack_00000004;
    }
    in_stack_00000004 = (uint *)((int)in_stack_00000004 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *in_stack_00000004;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(in_stack_00000008,in_stack_00000008),
                               CONCAT11(in_stack_00000008,in_stack_00000008));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = in_stack_00000004 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      in_stack_00000004 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *in_stack_00000004;
    if ((char)uVar1 == in_stack_00000008) {
      return in_stack_00000004;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == in_stack_00000008) {
      return (uint *)((int)in_stack_00000004 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == in_stack_00000008) {
      return (uint *)((int)in_stack_00000004 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == in_stack_00000008) {
      return (uint *)((int)in_stack_00000004 + 3);
    }
    in_stack_00000004 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}


