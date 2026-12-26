
/* ==== search_screen_mode_index @ 00409377 ==== 
 * signature: undefined search_screen_mode_index(void)
 * body: 00409377-004093b2;004093b4-00409413
 */

undefined4 __fastcall search_screen_mode_index(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 in_stack_00000064;
  undefined4 *in_stack_00000074;
  undefined4 in_stack_0000007c;
  
  uStack00000010 = in_stack_0000007c;
  uStack00000008 = 0x6c;
  uStack00000014 = param_2;
  iVar1 = (**(code **)(*DAT_0043ea0c + 0x18))(DAT_0043ea0c,&stack0x00000008,&stack0x00000084);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  iVar1 = (**(code **)*in_stack_00000074)(in_stack_00000074,&DAT_00429848,&stack0x00000070);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return in_stack_00000064;
}


