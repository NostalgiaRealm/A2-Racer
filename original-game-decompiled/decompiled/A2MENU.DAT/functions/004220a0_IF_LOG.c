
/* ==== IF@LOG @ 004220a0 ==== 
 * signature: undefined8 __watcall IF@LOG(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004220a0-004220a1
 */

/* WARNING: Removing unreachable block (ram,0x004220d3) */
/* WARNING: Removing unreachable block (ram,0x004220cb) */

undefined8 * __watcall
IF_LOG(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  float10 fVar1;
  ushort uVar2;
  undefined8 *puVar4;
  undefined4 in_ECX;
  float10 in_ST0;
  undefined8 uVar5;
  uint uVar3;
  
  fVar1 = (float10)0;
  uVar2 = CONCAT11(in_ST0 < fVar1 | (byte)((ushort)((ushort)(NAN(in_ST0) || NAN(fVar1)) << 10) >> 8)
                   | (byte)((ushort)((ushort)(in_ST0 == fVar1) << 0xe) >> 8),10);
  uVar3 = CONCAT22((short)((uint)__return_storage_ptr__ >> 0x10),uVar2);
  if ((uVar2 & 0x100) == 0 && (uVar2 & 0x4000) == 0) {
    log2(in_ST0);
    puVar4 = (undefined8 *)(uVar3 & 0xffffff00);
  }
  else {
    uVar5 = __log87_err_(in_ECX,param_1,SUB84((double)in_ST0,0),
                         (int)((ulonglong)(double)in_ST0 >> 0x20),uVar3);
    puVar4 = (undefined8 *)CONCAT31((int3)((ulonglong)uVar5 >> 8),1);
  }
  return puVar4;
}


