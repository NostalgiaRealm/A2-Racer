
/* ==== FUN_00422880 @ 00422880 ==== 
 * signature: undefined4 * __watcall FUN_00422880(LPCSTR param_1, char * param_2, uint param_3, undefined4 * param_4)
 * body: 00422880-004229da
 */

undefined4 * __watcall FUN_00422880(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  LPCSTR pCVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint in_stack_00000004;
  char *in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 *in_stack_00000010;
  
  cVar1 = *in_stack_00000008;
  bVar3 = false;
  bVar4 = false;
  if (cVar1 == 'a') {
    pCVar5 = (LPCSTR)0x109;
  }
  else {
    if (cVar1 == 'r') {
      pCVar5 = (LPCSTR)0x0;
      uVar8 = DAT_0043f964 | 1;
      goto LAB_004228bd;
    }
    if (cVar1 != 'w') {
      return (undefined4 *)0x0;
    }
    pCVar5 = (LPCSTR)0x301;
  }
  uVar8 = DAT_0043f964 | 2;
LAB_004228bd:
  pcVar7 = in_stack_00000008 + 1;
  bVar2 = true;
  cVar1 = *pcVar7;
  do {
    if ((cVar1 == '\0') || (!bVar2)) {
      uVar6 = FUN_00425130(pCVar5,in_stack_00000004,param_3,in_stack_0000000c);
      if (-1 < (int)uVar6) {
        DAT_0043f960 = DAT_0043f960 + 1;
        in_stack_00000010[3] = uVar8;
        in_stack_00000010[1] = 0;
        *in_stack_00000010 = 0;
        in_stack_00000010[2] = 0;
        in_stack_00000010[7] = 0;
        in_stack_00000010[4] = uVar6;
        return in_stack_00000010;
      }
      return (undefined4 *)0x0;
    }
    if (0x49 < (int)cVar1 - 0x2bU) goto switchD_004228f0_caseD_2c;
    param_3 = (uint)*(byte *)(cVar1 + 0x4229d9);
    switch(cVar1) {
    case '+':
      if (((uint)pCVar5 & 2) != 0) break;
      pCVar5 = (LPCSTR)((uint)pCVar5 & 0xfffffffe | 2);
      uVar8 = uVar8 & 0xfffffffc | 0x80;
      goto LAB_0042296e;
    case 'D':
      if (((uint)pCVar5 & 0x40) == 0) {
        pCVar5 = (LPCSTR)((uint)pCVar5 | 0x40);
        goto LAB_0042296e;
      }
      break;
    case 'R':
      if (!bVar4) {
        bVar4 = true;
        pCVar5 = (LPCSTR)((uint)pCVar5 | 0x10);
        goto LAB_0042296e;
      }
      break;
    case 'S':
      if (!bVar4) {
        bVar4 = true;
        pCVar5 = (LPCSTR)((uint)pCVar5 | 0x20);
        goto LAB_0042296e;
      }
      break;
    case 'T':
      if (((uint)pCVar5 & 0x1000) == 0) {
        pCVar5 = (LPCSTR)((uint)pCVar5 | 0x1000);
        goto LAB_0042296e;
      }
      break;
    case 'b':
      if (((uint)pCVar5 & 0xc000) == 0) {
        pCVar5 = (LPCSTR)((uint)pCVar5 | 0x8000);
        goto LAB_0042296e;
      }
      break;
    case 'c':
      if (!bVar3) {
        bVar3 = true;
        uVar8 = uVar8 | 0x4000;
        goto LAB_0042296e;
      }
      break;
    case 'n':
      if (!bVar3) {
        bVar3 = true;
        uVar8 = uVar8 & 0xffffbfff;
        goto LAB_0042296e;
      }
      break;
    case 't':
      if (((uint)pCVar5 & 0xc000) == 0) {
        pCVar5 = (LPCSTR)((uint)pCVar5 | 0x4000);
        goto LAB_0042296e;
      }
    }
switchD_004228f0_caseD_2c:
    bVar2 = false;
LAB_0042296e:
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar7;
  } while( true );
}


