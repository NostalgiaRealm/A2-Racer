
/* ==== FUN_004220a2 @ 004220a2 ==== 
 * signature: undefined8 __watcall FUN_004220a2(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004220a2-004220e2
 */

undefined8 * __watcall
FUN_004220a2(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  float10 fVar1;
  byte bVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 in_ECX;
  float10 in_ST0;
  undefined8 uVar5;
  
  fVar1 = (float10)0;
  bVar2 = (byte)((ushort)((ushort)(in_ST0 == fVar1) << 0xe) >> 8);
  uVar3 = CONCAT22((short)((uint)__return_storage_ptr__ >> 0x10),
                   CONCAT11(in_ST0 < fVar1 |
                            (byte)((ushort)((ushort)(NAN(in_ST0) || NAN(fVar1)) << 10) >> 8) | bVar2
                            ,(char)__return_storage_ptr__));
  if (in_ST0 < fVar1 || bVar2 != 0) {
    uVar5 = __log87_err_(in_ECX,param_1,SUB84((double)in_ST0,0),
                         (int)((ulonglong)(double)in_ST0 >> 0x20),uVar3);
    puVar4 = (undefined8 *)CONCAT31((int3)((ulonglong)uVar5 >> 8),1);
  }
  else {
    log2(in_ST0);
    puVar4 = (undefined8 *)(uVar3 & 0xffffff00);
  }
  return puVar4;
}


