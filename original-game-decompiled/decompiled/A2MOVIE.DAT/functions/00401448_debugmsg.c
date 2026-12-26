
/* ==== debugmsg @ 00401448 ==== 
 * signature: undefined debugmsg(void)
 * body: 00401448-004014da;004014dc-00401516
 */

undefined4 debugmsg(void)

{
  char *in_EAX;
  int iVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  
  FUN_00408060(in_EAX);
  unaff_ESI[4] = 1;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    *(char *)(iVar1 + unaff_ESI[5]) = (char)unaff_EBX;
    iVar1 = iVar2;
  } while (iVar2 < 0x14);
  FUN_00401870(unaff_ESI,1,0x1b);
  FUN_00401870(unaff_ESI,1,0xd);
  FUN_00401870(unaff_ESI,1,0x20);
  FUN_00401870(unaff_ESI,1,1);
  iVar1 = *unaff_ESI;
  *(undefined4 *)((int)unaff_ESI + 0x44a) = unaff_EBX;
  *(undefined4 *)((int)unaff_ESI + 0x44e) = unaff_EBX;
  *(undefined4 *)((int)unaff_ESI + 0x456) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)((int)unaff_ESI + 0x452) = *(undefined4 *)(iVar1 + 4);
  (**(code **)(*(int *)((int)unaff_ESI + 0x46a) + 0x18))
            (*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
  *(undefined **)((int)unaff_ESI + 0x572) = &DAT_0043e32c;
  *(undefined4 *)((int)unaff_ESI + 0x45a) = unaff_EBX;
  *(undefined4 *)((int)unaff_ESI + 0x45e) = unaff_EBX;
  *(undefined4 *)((int)unaff_ESI + 0x466) = DAT_0043e338;
  *(undefined4 *)((int)unaff_ESI + 0x462) = DAT_0043e33c;
  *(undefined4 *)((int)unaff_ESI + 0x576) = 1;
  return 0;
}


