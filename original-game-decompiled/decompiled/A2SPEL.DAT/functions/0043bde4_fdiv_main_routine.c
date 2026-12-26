
/* ==== fdiv_main_routine @ 0043bde4 ==== 
 * signature: uint __watcall fdiv_main_routine(int param_1, uint param_2, ushort param_3, undefined4 param_4, uint param_5, uint param_6)
 * body: 0043bde4-0043befa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __watcall
fdiv_main_routine(int param_1,uint param_2,ushort param_3,undefined4 param_4,uint param_5,
                 uint param_6)

{
  float10 fVar1;
  uint uVar2;
  float10 fVar3;
  ushort in_stack_0000000c;
  uint in_stack_00000014;
  uint in_stack_00000018;
  
  fVar1 = (float10)CONCAT28(in_stack_0000000c,CONCAT44(param_6,param_5));
  while (!CARRY4(param_6,param_6)) {
    if (param_5 == 0 && param_6 == 0) {
      return 0;
    }
    if ((in_stack_0000000c & 0x7fff) != 0) {
      return in_stack_0000000c & 0x7fff;
    }
    uVar2 = in_stack_00000018 & 0x7fff;
    if (uVar2 == 0) {
      if (CARRY4(in_stack_00000014,in_stack_00000014)) {
        return in_stack_00000014 * 2;
      }
    }
    else if ((uVar2 == 0x7fff) ||
            (uVar2 = in_stack_00000014 * 2, !CARRY4(in_stack_00000014,in_stack_00000014))) {
      return uVar2;
    }
    fVar3 = fVar1 * (float10)_DAT_0045a128;
    param_5 = SUB104(fVar3,0);
    in_stack_0000000c = (ushort)((unkuint10)fVar3 >> 0x40);
    param_6 = (uint)((unkuint10)fVar3 >> 0x20);
  }
  uVar2 = param_6 * 2 ^ 0xe000000;
  if ((uVar2 & 0xe000000) != 0) {
    return uVar2;
  }
  uVar2 = (param_6 & 0x7fffffff) >> 0x1b;
  if ((&DAT_0045a110)[uVar2] != '\0') {
    if (((in_stack_0000000c & 0x7fff) != 0) && ((in_stack_0000000c & 0x7fff) != 0x7fff)) {
      if ((in_stack_00000018 & 0x7fff) != 1) {
        return in_stack_00000018 & 0x7fff;
      }
      return 1;
    }
    return in_stack_0000000c & 0x7fff;
  }
  return uVar2;
}


