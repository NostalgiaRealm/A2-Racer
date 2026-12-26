
/* ==== FUN_00416f42 @ 00416f42 ==== 
 * signature: undefined __watcall FUN_00416f42(void)
 * body: 00416f42-00416f43
 */

void __watcall FUN_00416f42(void)

{
  char *in_EAX;
  int iVar1;
  int iVar2;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  DAT_004423d8 = 0;
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 4;
    *(undefined4 *)((int)&DAT_00438798 + iVar2) = 0xffffffff;
    iVar2 = iVar1;
  } while (iVar1 != 40000);
  DAT_004423dc = 1;
  return;
}


