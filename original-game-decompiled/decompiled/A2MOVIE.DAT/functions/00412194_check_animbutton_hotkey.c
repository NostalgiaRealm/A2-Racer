
/* ==== check_animbutton_hotkey @ 00412194 ==== 
 * signature: undefined check_animbutton_hotkey(void)
 * body: 00412194-004121d5
 */

undefined4 check_animbutton_hotkey(int param_1)

{
  char *in_EAX;
  undefined4 uVar1;
  
  if ((param_1 < 0) || (DAT_004343f0 <= param_1)) {
    FUN_00408230(in_EAX);
  }
  param_1 = param_1 * 0x20;
  if (*(int *)(DAT_0043ee40 + 0x18 + param_1) == 2) {
    uVar1 = FUN_00408b00(*(int **)(DAT_0043ee40 + 4 + param_1));
    *(undefined4 *)(DAT_0043ee40 + param_1) = uVar1;
  }
  return 0;
}


