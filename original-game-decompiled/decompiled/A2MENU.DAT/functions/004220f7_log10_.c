
/* ==== log10_ @ 004220f7 ==== 
 * signature: undefined8 __fastcall log10_(undefined4 param_1, undefined4 param_2)
 * body: 004220f7-00422102
 */

undefined8 __fastcall log10_(undefined4 param_1,undefined4 param_2)

{
  undefined8 *in_EAX;
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  
  puVar1 = IF_LOG10(in_EAX,param_2,unaff_EBX);
  return CONCAT44(extraout_EDX,puVar1);
}


