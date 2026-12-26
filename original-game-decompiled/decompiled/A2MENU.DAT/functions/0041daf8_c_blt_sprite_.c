
/* ==== c_blt_sprite_ @ 0041daf8 ==== 
 * signature: undefined8 __fastcall c_blt_sprite_(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 0041daf8-0041db20
 */

undefined8 __fastcall
c_blt_sprite_(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined8 *in_EAX;
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  
  puVar1 = _blt_sprite(in_EAX,param_2,unaff_EBX,param_1,(char *)in_EAX,param_2,unaff_EBX,param_1,
                       param_3,param_4,param_5);
  return CONCAT44(extraout_EDX,puVar1);
}


