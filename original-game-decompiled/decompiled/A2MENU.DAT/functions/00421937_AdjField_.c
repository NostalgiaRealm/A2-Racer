
/* ==== AdjField_ @ 00421937 ==== 
 * signature: undefined __watcall AdjField_(undefined4 param_1, int param_2)
 * body: 00421937-004219a7
 */

void __watcall AdjField_(undefined1 *param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int in_EBX;
  int iVar5;
  
  if (param_2 != in_EBX) {
    cVar1 = param_1[1];
    puVar4 = param_1 + in_EBX;
    puVar2 = param_1 + param_2;
    do {
      iVar5 = in_EBX;
      puVar2 = puVar2 + -1;
      puVar4 = puVar4 + -1;
      *puVar4 = *puVar2;
      in_EBX = iVar5 + -1;
    } while (puVar2 != param_1);
    iVar3 = CONCAT31((uint3)((uint)puVar2 >> 8) ^ (uint3)((uint)param_1 >> 8),*param_1);
    if (iVar3 == 0x2e) {
      param_1[iVar5 + -2] = 0x30;
    }
    else if (((iVar3 == 0x2b) || (iVar3 == 0x2d)) && (cVar1 == '.')) {
      param_1[iVar5 + -1] = 0x30;
      param_1[iVar5 + -2] = *param_1;
    }
    memset_(param_1,0x20);
  }
  return;
}


