
/* ==== get_new_dd_info @ 0040943c ==== 
 * signature: undefined get_new_dd_info(void)
 * body: 0040943c-0040945b;0040945d-004094bc
 */

undefined4 __thiscall get_new_dd_info(uint param_1)

{
  uint in_EAX;
  int iVar1;
  char *pcVar2;
  undefined4 uStack00000004;
  uint uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack0000001c;
  uint uStack0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_00000084;
  
  uStack0000006c = param_1 | 0x401008;
  uStack00000008 = in_EAX | 0x20007;
  uStack0000000c = in_stack_00000078;
  uStack00000010 = in_stack_00000074;
  uStack0000001c = in_stack_00000084;
  uStack00000004 = 0x6c;
  iVar1 = (**(code **)(*DAT_0043ea0c + 0x18))(DAT_0043ea0c,&stack0x00000004,&stack0x00000080,0);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return in_stack_00000070;
}


