
/* ==== FUN_00430d38 @ 00430d38 ==== 
 * signature: undefined1 * __watcall FUN_00430d38(void)
 * body: 00430d38-00430db2
 */

undefined1 * __watcall FUN_00430d38(void)

{
  uint uVar1;
  char *in_EAX;
  int extraout_ECX;
  int iVar2;
  char *extraout_EDX;
  char *extraout_EDX_00;
  char *pcVar3;
  undefined8 *in_EBX;
  undefined8 *puStack_14;
  
  (*(code *)PTR_FUN_004598d8)();
  uVar1 = *(uint *)((int)in_EBX + 0xc);
  *(byte *)((int)in_EBX + 0xc) = *(byte *)((int)in_EBX + 0xc) & 0xcf;
  iVar2 = extraout_ECX;
  pcVar3 = extraout_EDX;
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) break;
    puStack_14 = fgetc_(in_EBX,pcVar3,in_EBX);
    pcVar3 = extraout_EDX_00;
    if (puStack_14 == (undefined8 *)0xffffffff) break;
    *extraout_EDX_00 = (char)puStack_14;
    pcVar3 = extraout_EDX_00 + 1;
  } while ((char)puStack_14 != '\n');
  if ((puStack_14 == (undefined8 *)0xffffffff) &&
     ((pcVar3 == in_EAX || ((*(byte *)((int)in_EBX + 0xc) & 0x20) != 0)))) {
    in_EAX = (char *)0x0;
  }
  else {
    *pcVar3 = '\0';
  }
  *(uint *)((int)in_EBX + 0xc) = *(uint *)((int)in_EBX + 0xc) | uVar1 & 0x30;
  (*(code *)PTR_FUN_004598dc)();
  return in_EAX;
}


