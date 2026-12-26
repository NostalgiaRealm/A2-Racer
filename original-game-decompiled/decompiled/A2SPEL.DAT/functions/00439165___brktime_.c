
/* ==== __brktime_ @ 00439165 ==== 
 * signature: int __watcall __brktime_(undefined4 * param_1, uint param_2)
 * body: 00439165-00439279
 */

int __watcall __brktime_(undefined4 *param_1,uint param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  undefined4 *in_ECX;
  int extraout_EDX;
  int iVar3;
  int in_EBX;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  
  if ((param_2 < 0xa8c0) && (0 < in_EBX)) {
    uVar5 = (param_2 + 0x15180) - in_EBX;
    uVar7 = uVar5 / 0x15180 - 1;
  }
  else {
    uVar5 = param_2 - in_EBX;
    uVar7 = uVar5 / 0x15180;
  }
  uVar7 = (int)param_1 + uVar7;
  in_ECX[2] = (int)(((ulonglong)uVar5 % 0x15180) / 0xe10);
  uVar1 = ((ulonglong)uVar5 % 0x15180) % 0xe10;
  in_ECX[1] = (int)(uVar1 / 0x3c);
  *in_ECX = (int)(uVar1 % 0x3c);
  uVar5 = uVar7 / 0x16e;
  uVar4 = uVar7 + uVar5 * -0x16d;
  if (uVar5 != 0) {
    uVar4 = uVar4 - (uVar5 - 1 >> 2);
  }
  plVar2 = __leapyear_((longlong *)(uVar5 + 0x76c),uVar5,uVar4);
  iVar3 = extraout_EDX;
  for (; (int)plVar2 + 0x16dU <= uVar4; uVar4 = uVar4 - ((int)plVar2 + 0x16dU)) {
    iVar3 = iVar3 + 1;
  }
  puVar6 = &DAT_00457600;
  in_ECX[5] = iVar3;
  in_ECX[7] = uVar4;
  plVar2 = __leapyear_((longlong *)(iVar3 + 0x76c),iVar3,uVar4);
  if (plVar2 != (longlong *)0x0) {
    puVar6 = &DAT_0045761a;
  }
  uVar5 = uVar4 / 0x1f;
  if ((uint)(*(int *)(puVar6 + uVar5 * 2) >> 0x10) <= uVar4) {
    uVar5 = uVar5 + 1;
  }
  in_ECX[4] = uVar5;
  in_ECX[3] = (uVar4 - (int)*(short *)(puVar6 + uVar5 * 2)) + 1;
  in_ECX[6] = (uVar7 + 1) % 7;
  return (int)in_ECX;
}


