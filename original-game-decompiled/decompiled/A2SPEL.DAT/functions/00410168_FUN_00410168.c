
/* ==== FUN_00410168 @ 00410168 ==== 
 * signature: undefined __watcall FUN_00410168(void)
 * body: 00410168-004101a7
 */

void __watcall FUN_00410168(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0xdac;
  iVar3 = 0;
  do {
    iVar1 = iVar4 + -4000;
    iVar2 = iVar3 + 4;
    iVar4 = iVar4 + -7;
    *(int *)((int)&DAT_004751f8 + iVar3) = iVar1;
    iVar3 = iVar2;
  } while (iVar2 != 2000);
  iVar3 = 0;
  do {
    iVar4 = iVar3 + 8;
    *(undefined4 *)((int)&DAT_004751c4 + iVar3) = 0xffffffff;
    *(undefined4 *)((int)&DAT_004751c8 + iVar3) = 0xffffffff;
    iVar3 = iVar4;
  } while (iVar4 != 0x30);
  return;
}


