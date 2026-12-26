
/* ==== FUN_00427d60 @ 00427d60 ==== 
 * signature: char * __watcall FUN_00427d60(char * param_1)
 * body: 00427d60-00427e19
 */

char * __watcall FUN_00427d60(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  LPCWSTR in_ECX;
  uint uVar5;
  uint in_EDX;
  uint extraout_EDX;
  char *pcVar6;
  byte bVar7;
  char *in_stack_00000004;
  
  bVar7 = 0;
  if (DAT_0043f8f8 == 0) {
    pcVar2 = in_stack_00000004;
    if (*in_stack_00000004 != '\0') {
      do {
        cVar1 = *in_stack_00000004;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *in_stack_00000004 = cVar1 + -0x20;
        }
        pcVar6 = in_stack_00000004 + 1;
        in_stack_00000004 = in_stack_00000004 + 1;
      } while (*pcVar6 != '\0');
      return pcVar2;
    }
  }
  else {
    uVar3 = FUN_00423aa0(DAT_0043f8f8,in_EDX,(char *)0x0,in_ECX,(LPWSTR)DAT_0043f8f8,0x200,
                         (UINT)in_stack_00000004,-1);
    if (((uVar3 != 0) && (pcVar2 = (char *)FUN_00420d40(uVar3), pcVar2 != (char *)0x0)) &&
       (iVar4 = FUN_00423aa0(DAT_0043f8f8,extraout_EDX,pcVar2,in_ECX,(LPWSTR)DAT_0043f8f8,0x200,
                             (UINT)in_stack_00000004,-1), iVar4 != 0)) {
      uVar3 = 0xffffffff;
      do {
        pcVar6 = pcVar2;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar6 = pcVar2 + (uint)bVar7 * -2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar6;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar2 = pcVar6 + -uVar3;
      pcVar6 = in_stack_00000004;
      for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + (uint)bVar7 * -8 + 4;
        pcVar6 = pcVar6 + (uint)bVar7 * -8 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar2;
        pcVar2 = pcVar2 + (uint)bVar7 * -2 + 1;
        pcVar6 = pcVar6 + (uint)bVar7 * -2 + 1;
      }
    }
    FUN_0041ed70((undefined *)0x0);
  }
  return in_stack_00000004;
}


