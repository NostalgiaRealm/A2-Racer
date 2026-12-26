
/* ==== __fprtf_ @ 0041e8a2 ==== 
 * signature: undefined4 __watcall __fprtf_(void)
 * body: 0041e8a2-0041e932
 */

undefined4 __watcall __fprtf_(void)

{
  uint uVar1;
  undefined8 *in_EAX;
  undefined4 uVar2;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *pbVar3;
  undefined4 extraout_EDX_01;
  undefined4 in_EBX;
  uint uVar4;
  bool bVar5;
  
  (*(code *)PTR___NullExitRtn__00435f9c)();
  uVar1 = *(uint *)((int)in_EAX + 0xc);
  *(byte *)((int)in_EAX + 0xc) = *(byte *)((int)in_EAX + 0xc) & 0xcf;
  pbVar3 = extraout_EDX;
  if (*(int *)(in_EAX + 1) == 0) {
    __ioalloc_(in_EAX);
    pbVar3 = extraout_EDX_00;
  }
  bVar5 = (*(byte *)((int)in_EAX + 0xd) & 4) != 0;
  if (bVar5) {
    *(byte *)((int)in_EAX + 0xd) = *(byte *)((int)in_EAX + 0xd) & 0xfa | 1;
  }
  uVar2 = __prtf_((undefined *)in_EAX,pbVar3);
  if (bVar5) {
    uVar4 = CONCAT31((int3)((uint)in_EBX >> 8),*(undefined1 *)((int)in_EAX + 0xd)) & 0xfffffffa | 4;
    *(char *)((int)in_EAX + 0xd) = (char)uVar4;
    __flush_(in_EAX,uVar2,uVar4);
  }
  (*(code *)PTR___NullExitRtn__00435fa0)();
  uVar2 = extraout_EDX_01;
  if ((*(byte *)((int)in_EAX + 0xc) & 0x20) != 0) {
    uVar2 = 0xffffffff;
  }
  *(uint *)((int)in_EAX + 0xc) = *(uint *)((int)in_EAX + 0xc) | uVar1 & 0x30;
  return uVar2;
}


