
/* ==== alloc_mem_image @ 0042a445 ==== 
 * signature: undefined8 __watcall alloc_mem_image(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042a445-0042a46d;0042a471-0042a499;0042a49d-0042a4c9;0042a4cd-0042a517;0042a51b-0042a5dc;0042a5e0-0042a611;0042a615-0042a61d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042a46e-0042a470 0042a49a-0042a49c 0042a4ca-0042a4cc 0042a518-0042a51a 0042a5dd-0042a5df 0042a612-0042a614
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
alloc_mem_image(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int *piVar1;
  longlong *plVar2;
  HLOCAL pvVar3;
  int iVar4;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar5;
  SIZE_T uBytes;
  undefined4 extraout_EDX;
  int iVar6;
  undefined8 uVar7;
  
  if (((int)__return_storage_ptr__ < 0) || (DAT_0045978c <= (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,(uint)__return_storage_ptr__,in_ECX);
  }
  plVar2 = (longlong *)(DAT_004770f0 + (int)__return_storage_ptr__ * 0x20);
  pbVar5 = *(byte **)(plVar2 + 1);
  if ((int)pbVar5 < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,(int)__return_storage_ptr__ * 0x20,(uint)__return_storage_ptr__,pbVar5);
  }
  plVar2 = (longlong *)(DAT_004770f0 + (int)__return_storage_ptr__ * 0x20);
  if (*(int *)((int)plVar2 + 0xc) < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,(int)__return_storage_ptr__ * 0x20,(uint)__return_storage_ptr__,pbVar5);
  }
  iVar6 = (int)__return_storage_ptr__ * 0x20;
  plVar2 = (longlong *)(DAT_004770f0 + iVar6);
  uBytes = (int)plVar2[1] * *(int *)((int)plVar2 + 0xc);
  pbVar5 = *(byte **)(plVar2 + 3);
  if ((byte *)0x1 < pbVar5) {
    if (pbVar5 < (byte *)0x3) {
      iVar4 = create_surface((int)plVar2[1],*(undefined4 *)((int)plVar2 + 0xc));
      *(int *)(iVar6 + 4 + DAT_004770f0) = iVar4;
      if (iVar4 != 0) {
        if (DAT_00476130 == 0) {
          _DAT_00459794 = 0xff;
        }
        else {
          _DAT_00459794 = translate_pixel(0xff,8);
        }
        piVar1 = *(int **)(DAT_004770f0 + 4 + (int)__return_storage_ptr__ * 0x20);
        _DAT_00459790 = _DAT_00459794;
        uVar7 = (**(code **)(*piVar1 + 0x74))(piVar1,8,&DAT_00459790);
        if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
          pbVar5 = extraout_ECX;
          plVar2 = dd_error_string((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                                   __return_storage_ptr__);
                    /* WARNING: Subroutine does not return */
          fatal_exit(plVar2,extraout_EDX,(uint)__return_storage_ptr__,pbVar5);
        }
        iVar6 = (int)__return_storage_ptr__ << 5;
LAB_0042a547:
        *(undefined4 *)(iVar6 + 0x1c + DAT_004770f0) = 1;
        return (undefined8 *)0x0;
      }
    }
    else {
      if (pbVar5 != &DAT_00000004) goto LAB_0042a5ed;
      if ((int)uBytes < 1) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar2,uBytes,(uint)__return_storage_ptr__,&DAT_00000004);
      }
      pvVar3 = LocalAlloc(0x40,uBytes);
      iVar6 = (int)__return_storage_ptr__ * 0x20;
      *(HLOCAL *)(iVar6 + DAT_004770f0) = pvVar3;
      if (pvVar3 != (HLOCAL)0x0) goto LAB_0042a547;
    }
    return (undefined8 *)0x7d0;
  }
LAB_0042a5ed:
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)((int)__return_storage_ptr__ * 0x20),DAT_004770f0,
             (uint)__return_storage_ptr__,pbVar5);
}


