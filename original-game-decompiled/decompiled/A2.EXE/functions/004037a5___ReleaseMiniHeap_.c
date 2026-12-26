
/* ==== __ReleaseMiniHeap_ @ 004037a5 ==== 
 * signature: undefined __watcall __ReleaseMiniHeap_(undefined4 param_1)
 * body: 004037a5-004037ce
 */

void __watcall __ReleaseMiniHeap_(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int extraout_EDX;
  int iVar3;
  
  iVar3 = *(int *)((int)param_1 + 4);
  puVar2 = __ReturnMemToSystem_(param_1,*(undefined4 *)(param_1 + 1),iVar3);
  if (puVar2 == (undefined8 *)0x0) {
    iVar1 = extraout_EDX;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = extraout_EDX;
      iVar1 = DAT_004059d8;
    }
    DAT_004059d8 = iVar1;
    if (extraout_EDX != 0) {
      *(int *)(extraout_EDX + 4) = iVar3;
    }
  }
  return;
}


