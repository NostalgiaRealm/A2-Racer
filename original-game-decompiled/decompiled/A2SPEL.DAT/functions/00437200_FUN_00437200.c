
/* ==== FUN_00437200 @ 00437200 ==== 
 * signature: undefined8 __watcall FUN_00437200(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00437200-0043735f;004373f0-004373ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
FUN_00437200(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int extraout_EDX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  uint uStack_2c;
  ushort uStack_28;
  uint uStack_20;
  ushort uStack_1c;
  
  uStack_20 = (uint)((unkuint10)in_ST0 >> 0x20);
  uStack_1c = (ushort)((unkuint10)in_ST0 >> 0x40);
  uStack_2c = (uint)((unkuint10)in_ST1 >> 0x20);
  uStack_28 = (ushort)((unkuint10)in_ST1 >> 0x40);
  if ((((CARRY4(uStack_2c,uStack_2c)) && (CARRY4(uStack_20,uStack_20))) &&
      ((uStack_28 & 0x7fff) != 0)) &&
     ((((uStack_1c & 0x7fff) != 0 && ((uStack_28 & 0x7fff) != 0x7fff)) &&
      ((uStack_1c & 0x7fff) != 0x7fff)))) {
    __fdiv_fpr();
    __fdiv_fpr();
                    /* WARNING: Could not recover jumptable at 0x00437359. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar1 = (undefined8 *)
             (*(code *)(&PTR_FUN_00459f88)
                       [(extraout_EDX * 2 +
                        (uint)CARRY4((uint)uStack_1c << 0x10,(uint)uStack_1c << 0x10)) * 2 +
                        (uint)CARRY4((uint)uStack_28 << 0x10,(uint)uStack_28 << 0x10)])();
    return puVar1;
  }
  fpatan(in_ST1,in_ST0);
  return __return_storage_ptr__;
}


