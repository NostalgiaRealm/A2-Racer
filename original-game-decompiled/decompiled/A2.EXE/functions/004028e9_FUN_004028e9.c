
/* ==== FUN_004028e9 @ 004028e9 ==== 
 * signature: undefined4 __fastcall FUN_004028e9(undefined4 param_1, undefined4 param_2)
 * body: 004028e9-004028f4;0040290c-0040291d
 */

undefined4 __fastcall FUN_004028e9(undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  undefined4 unaff_EBX;
  
  raise_((undefined8 *)0x4,param_2,unaff_EBX);
  if ((extraout_EDX != 2) && (extraout_EDX != 3)) {
    return 1;
  }
  return 0;
}


