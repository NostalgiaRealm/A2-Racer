
/* ==== FUN_0041cd48 @ 0041cd48 ==== 
 * signature: longlong __watcall FUN_0041cd48(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041cd48-0041cd70;0041cd74-0041cdb3;0041cdbc-0041cfd9;0041cfdd-0041cfec
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041cd71-0041cd73 0041cdb4-0041cdbb 0041cfda-0041cfdc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall FUN_0041cd48(longlong *__return_storage_ptr__,byte *param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined3 uVar10;
  longlong *plVar8;
  byte *pbVar9;
  undefined1 local_10;
  
  if (DAT_00476554 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,(byte *)__return_storage_ptr__);
  }
  uVar10 = (undefined3)((uint)__return_storage_ptr__ >> 8);
  local_10 = SUB41(param_1,0);
  pbVar9 = param_1;
  plVar8 = __return_storage_ptr__;
  pbVar1 = DAT_0047651c;
  pbVar2 = DAT_00476520;
  pbVar3 = DAT_00476528;
  pbVar4 = DAT_0047652c;
  pbVar5 = DAT_00476530;
  pbVar6 = _DAT_0047653c;
  pbVar7 = DAT_00476540;
  switch(__return_storage_ptr__) {
  case (longlong *)0x0:
    pbVar1 = param_1;
    if ((param_1 == (byte *)0x1) || (pbVar1 = param_1, param_1 == (byte *)0x0)) break;
    plVar8 = (longlong *)s__s__d____error_illegal_value__d_f_0044c11f;
    goto LAB_0041cdaf;
  case (longlong *)0x1:
    pbVar2 = param_1;
    if ((param_1 != (byte *)0x1) && (pbVar2 = param_1, param_1 != (byte *)0x0)) {
      plVar8 = (longlong *)s__s__d____error_illegal_value__d_f_0044c161;
      goto LAB_0041cdaf;
    }
    break;
  case (longlong *)0x2:
    if (((param_1 != (byte *)0x0) && (param_1 != (byte *)0x1)) &&
       ((param_1 != (byte *)0x2 && (param_1 != (byte *)0x3)))) {
      plVar8 = (longlong *)s__s__d____error_illegal_value__d_f_0044c1b3;
      goto LAB_0041cdaf;
    }
    DAT_00476524._0_1_ = local_10;
    pbVar9 = (byte *)CONCAT31(uVar10,local_10);
    break;
  case (longlong *)0x3:
    pbVar5 = param_1;
    if ((param_1 != (byte *)0x1) && (pbVar5 = param_1, param_1 != (byte *)0x0)) {
      plVar8 = (longlong *)s__s__d____error_illegal_value__d_f_0044c1f8;
      goto LAB_0041cdaf;
    }
    break;
  case (longlong *)0x4:
    pbVar7 = param_1;
    if (param_1 == (byte *)0x1) break;
    goto joined_r0x0041cf48;
  case (longlong *)0x5:
    pbVar3 = param_1;
    goto joined_r0x0041cf44;
  case (longlong *)0x6:
    pbVar6 = param_1;
    if (((param_1 != (byte *)0x1) && (pbVar6 = param_1, param_1 != (byte *)0x2)) &&
       (pbVar6 = param_1, param_1 != (byte *)0x3)) goto LAB_0041cdaf;
    break;
  case (longlong *)0x7:
    if (((param_1 != (byte *)0x1) && (param_1 != (byte *)0x2)) &&
       ((param_1 != &DAT_00000004 && (param_1 != (byte *)0x3)))) goto LAB_0041cdaf;
    DAT_00476524._1_1_ = local_10;
    pbVar9 = (byte *)CONCAT31(uVar10,local_10);
    break;
  case (longlong *)0x8:
    pbVar4 = param_1;
joined_r0x0041cf44:
    if (param_1 != (byte *)0x1) {
joined_r0x0041cf48:
      if (param_1 != (byte *)0x0) {
LAB_0041cdaf:
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar8,param_1,param_2,(byte *)__return_storage_ptr__);
      }
    }
    break;
  case (longlong *)0x9:
    if (((param_1 != (byte *)0x0) && (param_1 != (byte *)0x3)) &&
       ((param_1 != (byte *)0x1 &&
        (__return_storage_ptr__ = (longlong *)param_1, param_1 != (byte *)0x2)))) goto LAB_0041cdaf;
    DAT_00476548 = local_10;
    pbVar9 = (byte *)CONCAT31(uVar10,local_10);
    break;
  case (longlong *)0xa:
    DAT_00476549 = (float)(int)param_1;
    pbVar9 = (byte *)__return_storage_ptr__;
    break;
  case (longlong *)0xb:
    DAT_0047654d = (float)(int)param_1;
    pbVar9 = (byte *)__return_storage_ptr__;
    break;
  case (longlong *)0xc:
    DAT_00476544 = param_1;
    break;
  case (longlong *)0xd:
    if (((param_1 != (byte *)0x2) && (param_1 != (byte *)0x7)) && (param_1 != (byte *)0x1))
    goto LAB_0041cdaf;
    DAT_00476524._2_1_ = local_10;
    pbVar9 = (byte *)CONCAT31(uVar10,local_10);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,(byte *)__return_storage_ptr__);
  }
  DAT_00476540 = pbVar7;
  _DAT_0047653c = pbVar6;
  DAT_00476530 = pbVar5;
  DAT_0047652c = pbVar4;
  DAT_00476528 = pbVar3;
  DAT_00476520 = pbVar2;
  DAT_0047651c = pbVar1;
  if (param_2 != 0) {
    pbVar9 = (byte *)FUN_0041cfed((undefined8 *)pbVar9,param_1);
  }
  return (longlong *)pbVar9;
}


