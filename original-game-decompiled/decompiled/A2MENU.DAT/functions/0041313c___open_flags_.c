
/* ==== __open_flags_ @ 0041313c ==== 
 * signature: undefined8 __watcall __open_flags_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041313c-0041320c
 */

undefined8 * __watcall
__open_flags_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  cVar2 = tolower_();
  if (((cVar2 != 'r') && (cVar2 != 'w')) && (cVar2 != 'a')) {
    __set_errno_(9,extraout_EDX);
    return (undefined8 *)0x0;
  }
  cVar1 = *(char *)((int)__return_storage_ptr__ + 1);
  uVar5 = extraout_EDX | 3;
  if (cVar1 == '+') {
    uVar6 = CONCAT22((short)(extraout_EDX >> 0x10),(short)uVar5) | 0x40;
    if (*(char *)((int)__return_storage_ptr__ + 2) != 'b') {
      if (*(char *)((int)__return_storage_ptr__ + 2) == 't') goto LAB_004131e7;
      bVar7 = DAT_004361e9 == 0x200;
      uVar3 = uVar5;
LAB_004131a7:
      uVar5 = uVar3;
      if (!bVar7) goto LAB_004131e7;
    }
    uVar5 = uVar6;
  }
  else {
    uVar3 = extraout_EDX | 0x40;
    if (cVar1 == 'b') {
      uVar5 = uVar3;
      if (*(char *)((int)__return_storage_ptr__ + 2) != '+') goto LAB_004131e7;
      uVar3 = CONCAT31((int3)(extraout_EDX >> 8),(char)uVar3) | 3;
    }
    else {
      if (cVar1 == 't') {
        bVar7 = *(char *)((int)__return_storage_ptr__ + 2) == '+';
        uVar3 = extraout_EDX;
        uVar6 = uVar5;
        goto LAB_004131a7;
      }
      uVar5 = extraout_EDX;
      if (DAT_004361e9 != 0x200) goto LAB_004131e7;
    }
    uVar5 = uVar3;
  }
LAB_004131e7:
  if (cVar2 == 'w') {
    puVar4 = (undefined8 *)(uVar5 | 2);
  }
  else if (cVar2 == 'a') {
    puVar4 = (undefined8 *)(uVar5 | 0x82);
  }
  else {
    puVar4 = (undefined8 *)(uVar5 | 1);
  }
  return puVar4;
}


