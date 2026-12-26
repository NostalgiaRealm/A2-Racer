
/* ==== FUN_0040d180 @ 0040d180 ==== 
 * signature: uint __watcall FUN_0040d180(uint param_1)
 * body: 0040d180-0040d1a1
 */

uint __watcall FUN_0040d180(uint param_1)

{
  int in_ECX;
  uint in_stack_00000004;
  
  switch(*(undefined4 *)(in_ECX + 0x24)) {
  case 8:
    return (uint)CONCAT21(CONCAT11((&DAT_0043e544)[in_stack_00000004 * 4],
                                   (&DAT_0043e545)[in_stack_00000004 * 4]),
                          (&DAT_0043e546)[in_stack_00000004 * 4]);
  default:
    return 0;
  case 0xf:
  case 0x10:
    return ((((int)(*(uint *)(in_ECX + 0x2c) & in_stack_00000004) >>
             ((byte)*(undefined4 *)(in_ECX + 0x3c) & 0x1f)) <<
            ((byte)*(undefined4 *)(in_ECX + 0x4c) & 0x1f)) << 8 |
           ((int)(*(uint *)(in_ECX + 0x30) & in_stack_00000004) >>
           ((byte)*(undefined4 *)(in_ECX + 0x40) & 0x1f)) <<
           ((byte)*(undefined4 *)(in_ECX + 0x50) & 0x1f)) << 8 |
           ((int)(*(uint *)(in_ECX + 0x34) & in_stack_00000004) >>
           ((byte)*(undefined4 *)(in_ECX + 0x44) & 0x1f)) <<
           ((byte)*(undefined4 *)(in_ECX + 0x54) & 0x1f);
  case 0x18:
  case 0x20:
    return in_stack_00000004;
  }
}


