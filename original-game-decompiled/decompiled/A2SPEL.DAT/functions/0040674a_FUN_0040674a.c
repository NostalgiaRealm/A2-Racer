
/* ==== FUN_0040674a @ 0040674a ==== 
 * signature: undefined __watcall FUN_0040674a(void)
 * body: 0040674a-00406794
 */

void __watcall FUN_0040674a(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  for (iVar4 = 0; iVar4 < DAT_0047300c; iVar4 = iVar4 + 1) {
    iVar1 = *(int *)(iVar3 + 0xdc + DAT_00473008);
    iVar2 = DAT_00476774 + iVar1 * 0x4b;
    if ((*(char *)(iVar2 + 0x34) != '\0') && (iVar1 != DAT_0045b22c)) {
      *(undefined4 *)(iVar2 + 0x47) = 1;
    }
    iVar3 = iVar3 + 0x100;
  }
  return;
}


