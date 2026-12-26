
/* ==== __log87_err_ @ 0042277a ==== 
 * signature: undefined8 __fastcall __log87_err_(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0042277a-004227b5
 */

undefined8 __fastcall
__log87_err_(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = param_5 & 0x1f;
  if (((uVar1 == 8) || ((param_4 & 0x7fffffff) != 0)) || (param_3 != 0)) {
    uVar1 = uVar1 | 0x1040;
  }
  else {
    uVar1 = uVar1 | 0x1080;
  }
  __math1err_(uVar1,&param_3);
  return CONCAT44(param_2,in_EAX);
}


