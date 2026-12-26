
/* ==== FUN_00423866 @ 00423866 ==== 
 * signature: uint __watcall FUN_00423866(void)
 * body: 00423866-00423867
 */

uint __watcall FUN_00423866(void)

{
  int in_EAX;
  uint uVar1;
  byte in_BL;
  int unaff_EBP;
  int unaff_ESI;
  char *unaff_EDI;
  bool in_SF;
  
  if (!in_SF) {
    *(char *)(in_EAX + -0x73ffbdc8) = *(char *)(in_EAX + -0x73ffbdc8) + (char)in_EAX;
    uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),uRam8b004238);
    *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | in_BL;
    return uVar1;
  }
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = *(char *)(unaff_ESI + 1);
  unaff_EDI[2] = *(char *)(unaff_ESI + 2);
  return *(uint *)(unaff_EBP + 8);
}


