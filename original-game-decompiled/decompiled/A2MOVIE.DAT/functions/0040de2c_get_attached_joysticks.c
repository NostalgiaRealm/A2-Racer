
/* ==== get_attached_joysticks @ 0040de2c ==== 
 * signature: undefined get_attached_joysticks(void)
 * body: 0040de2c-0040deaa
 */

void __fastcall
get_attached_joysticks
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_ESI + 0x2f8);
  do {
    if (*(char *)(in_EAX + iVar1) == '\0') goto LAB_0040de8f;
    in_EAX = in_EAX + 1;
  } while (in_EAX < unaff_EDI);
  in_EAX = 0;
  if (0 < param_2) {
    iVar1 = *(int *)(unaff_ESI + 0x2f8);
    do {
      if (*(char *)(in_EAX + iVar1) == '\0') {
LAB_0040de8f:
        *(undefined1 *)(in_EAX + iVar1) = 1;
        *(int *)(unaff_ESI + 0x2f0) = in_EAX;
        *(undefined4 *)(*(int *)(unaff_ESI + 0x2e8) + in_EAX * 4) = param_5;
        return;
      }
      in_EAX = in_EAX + 1;
    } while (in_EAX < param_2);
  }
  FUN_00408230((char *)(unaff_ESI + 0x315));
  *(undefined4 *)(*(int *)(unaff_ESI + 0x2e8) + -4) = param_5;
  return;
}


