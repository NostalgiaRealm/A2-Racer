
/* ==== FUN_00425efc @ 00425efc ==== 
 * signature: undefined4 __watcall FUN_00425efc(void)
 * body: 00425efc-00425f54
 */

undefined4 __watcall FUN_00425efc(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int aiStack_1804 [1532];
  
  bVar3 = 0;
  aiStack_1804[0x5f7] = DAT_00477034;
  aiStack_1804[0x5f8] = DAT_00477038;
  aiStack_1804[0x5f9] = DAT_0047703c;
  aiStack_1804[0x5fa] = DAT_00477040;
  aiStack_1804[0x5fb] = FUN_00425e78(aiStack_1804 + 0x5f7,in_EAX);
  aiStack_1804[0x5f7] = DAT_00477024;
  aiStack_1804[(uint)bVar3 * -2 + 0x5f8] = (&DAT_00477028)[(uint)bVar3 * -2];
  aiStack_1804[(uint)bVar3 * -2 + (uint)bVar3 * -2 + 0x5f9] =
       (&DAT_0047702c)[(uint)bVar3 * -2 + (uint)bVar3 * -2];
  (aiStack_1804 + (uint)bVar3 * -2 + (uint)bVar3 * -2 + 0x5f9)[(uint)bVar3 * -2 + 1] =
       (&DAT_0047702c + (uint)bVar3 * -2 + (uint)bVar3 * -2)[(uint)bVar3 * -2 + 1];
  iVar1 = FUN_00425e78(aiStack_1804 + 0x5f7,in_EAX);
  if ((aiStack_1804[0x5fb] < 0) && (iVar1 < 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


