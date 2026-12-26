
/* ==== FUN_00424880 @ 00424880 ==== 
 * signature: undefined * __watcall FUN_00424880(void)
 * body: 00424880-004248f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __watcall FUN_00424880(void)

{
  uint *in_EDX;
  uint in_EBX;
  undefined4 local_c;
  int local_8;
  undefined2 local_4;
  
  FUN_00424900((uint *)&stack0x00000004,in_EDX);
  _DAT_0043f958 =
       FUN_004267d0(CONCAT22((short)((uint)local_c >> 0x10),local_4),(uint)&stack0xffffffdc,in_EBX,
                    local_8,(byte)local_c,(short *)local_8);
  _DAT_0043f950 = (int)DAT_0043f932;
  _DAT_0043f954 = (int)DAT_0043f930;
  _DAT_0043f95c = &DAT_0043f934;
  return &DAT_0043f950;
}


