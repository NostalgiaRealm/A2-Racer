
/* ==== FUN_004311f5 @ 004311f5 ==== 
 * signature: undefined8 __fastcall FUN_004311f5(undefined4 param_1, undefined4 param_2, double param_3, byte param_4)
 * body: 004311f5-0043126f
 */

undefined8 __fastcall
FUN_004311f5(undefined4 param_1,undefined4 param_2,double param_3,byte param_4)

{
  undefined4 in_EAX;
  uint uVar1;
  
  if (param_4 == 0) {
LAB_00431237:
    uVar1 = (uint)CONCAT11(0x81,param_4);
    if ((param_4 == 6) && (param_3 < 0.0)) {
      uVar1 = 0x1106;
    }
  }
  else {
    if (3 < param_4) {
      if ((param_4 == 4) && (param_3 < 0.0)) goto LAB_00431263;
      goto LAB_00431237;
    }
    uVar1 = (uint)CONCAT11(0x20,param_4 | 0x40);
  }
  __math1err_(uVar1,&param_3);
LAB_00431263:
  return CONCAT44(param_2,in_EAX);
}


