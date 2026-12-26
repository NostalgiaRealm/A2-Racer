
/* ==== FUN_0042c296 @ 0042c296 ==== 
 * signature: undefined8 __watcall FUN_0042c296(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042c296-0042c2cc
 */

/* WARNING: Removing unreachable block (ram,0x0042c2b6) */

undefined8 * __watcall
FUN_0042c296(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  float10 fVar1;
  undefined8 *puVar2;
  undefined4 in_ECX;
  float10 in_ST0;
  undefined8 uVar3;
  
  fVar1 = (float10)0;
  LOCK();
  puVar2 = (undefined8 *)
           CONCAT22((short)((uint)__return_storage_ptr__ >> 0x10),
                    (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
                    (ushort)(in_ST0 == fVar1) << 0xe);
  UNLOCK();
  if (in_ST0 < fVar1) {
    uVar3 = FUN_004311f5(in_ECX,param_1,(double)in_ST0,3);
    puVar2 = (undefined8 *)CONCAT31((int3)((ulonglong)uVar3 >> 8),1);
  }
  return puVar2;
}


