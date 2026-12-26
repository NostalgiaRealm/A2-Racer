
/* ==== FUN_00422637 @ 00422637 ==== 
 * signature: undefined8 __fastcall FUN_00422637(undefined4 param_1, undefined4 param_2, float param_3, undefined4 param_4, float param_5)
 * body: 00422637-004226c2
 */

undefined8 __fastcall
FUN_00422637(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  undefined4 in_EAX;
  float10 fVar1;
  
  if ((param_3 == param_5) == 0) {
    FUN_00427f31(CONCAT22((short)((uint)in_EAX >> 0x10),
                          (ushort)(param_3 < param_5) << 8 |
                          (ushort)(NAN(param_3) || NAN(param_5)) << 10 |
                          (ushort)(param_3 == param_5) << 0xe),param_2);
  }
  fVar1 = __CHP();
  return CONCAT44(param_2,(int)ROUND(fVar1));
}


