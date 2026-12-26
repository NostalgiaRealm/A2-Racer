
/* ==== fputs_ @ 004232fe ==== 
 * signature: int __watcall fputs_(undefined4 param_1, int param_2)
 * body: 004232fe-0042338a
 */

int __watcall fputs_(undefined4 param_1,int param_2)

{
  uint uVar1;
  char *extraout_ECX;
  char *pcVar2;
  char *pcVar3;
  undefined1 uVar4;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar5;
  uint extraout_EDX_01;
  char *pcVar6;
  bool bVar7;
  
  (*(code *)PTR___NullExitRtn__00435f9c)();
  pcVar2 = extraout_ECX;
  uVar5 = extraout_EDX;
  if (*(int *)(extraout_EDX + 8) == 0) {
    __ioalloc_(param_2);
    uVar5 = extraout_EDX_00;
  }
  bVar7 = (*(byte *)(param_2 + 0xd) & 4) != 0;
  if (bVar7) {
    uVar5 = CONCAT31((int3)(uVar5 >> 8),*(byte *)(param_2 + 0xd)) & 0xfffffff9;
    uVar4 = (undefined1)uVar5;
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),CONCAT11(uVar4,uVar4)) | 0x200;
    *(char *)(param_2 + 0xd) = (char)(uVar5 >> 8);
  }
  pcVar6 = (char *)0x0;
  pcVar3 = pcVar2;
  do {
    if (*pcVar3 == '\0') goto LAB_00423354;
    pcVar3 = pcVar3 + 1;
    uVar1 = fputc_();
    uVar5 = extraout_EDX_01;
  } while (uVar1 != 0xffffffff);
  pcVar6 = (char *)0xffffffff;
LAB_00423354:
  if ((bVar7) &&
     (*(byte *)(param_2 + 0xd) = *(byte *)(param_2 + 0xd) & 0xf9 | 4, pcVar6 == (char *)0x0)) {
    pcVar6 = (char *)__flush_((undefined8 *)param_2,uVar5,param_2);
  }
  if (pcVar6 == (char *)0x0) {
    pcVar6 = pcVar3 + -(int)pcVar2;
  }
  (*(code *)PTR___NullExitRtn__00435fa0)();
  return (int)pcVar6;
}


