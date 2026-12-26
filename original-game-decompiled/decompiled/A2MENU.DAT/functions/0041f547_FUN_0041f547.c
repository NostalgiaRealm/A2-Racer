
/* ==== FUN_0041f547 @ 0041f547 ==== 
 * signature: undefined4 __fastcall FUN_0041f547(undefined4 param_1, undefined4 param_2)
 * body: 0041f547-0041f552;0041f56a-0041f57b
 */

undefined4 __fastcall FUN_0041f547(undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  undefined4 unaff_EBX;
  
  raise_((undefined8 *)0x4,param_2,unaff_EBX);
  if ((extraout_EDX != 2) && (extraout_EDX != 3)) {
    return 1;
  }
  return 0;
}


