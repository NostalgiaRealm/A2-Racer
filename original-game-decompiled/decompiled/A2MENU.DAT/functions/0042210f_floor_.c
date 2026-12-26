
/* ==== floor_ @ 0042210f ==== 
 * signature: undefined8 __fastcall floor_(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0042210f-0042214a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall
floor_(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_EAX;
  double local_18;
  undefined4 local_10;
  
  local_10 = param_2;
  modf_(param_3,param_4,&local_18);
  return CONCAT44(local_10,in_EAX);
}


