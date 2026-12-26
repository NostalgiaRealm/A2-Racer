
/* ==== alloc_mem_image @ 0041177d ==== 
 * signature: undefined8 __watcall alloc_mem_image(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041177d-004117a5;004117a9-004117d1;004117d5-00411801;00411805-0041184f;00411853-00411914;00411918-00411949;0041194d-00411955
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004117a6-004117a8 004117d2-004117d4 00411802-00411804 00411850-00411852 00411915-00411917 0041194a-0041194c 004117a6-004117a8 004117d2-004117d4 00411802-00411804 00411850-00411852 00411915-00411917 0041194a-0041194c
 */

undefined8 * __watcall
alloc_mem_image(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  byte *pbVar3;
  HLOCAL pvVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (((int)__return_storage_ptr__ < 0) || (DAT_00435e8c <= (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  pbVar3 = (byte *)(DAT_00438310 + (int)__return_storage_ptr__ * 0x20);
  if (*(int *)(pbVar3 + 8) < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar3);
  }
  pbVar3 = (byte *)(DAT_00438310 + (int)__return_storage_ptr__ * 0x20);
  if (*(int *)(pbVar3 + 0xc) < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar3);
  }
  iVar6 = (int)__return_storage_ptr__ * 0x20;
  pbVar3 = (byte *)(DAT_00438310 + iVar6);
  uVar1 = *(uint *)(pbVar3 + 0x18);
  if (1 < uVar1) {
    if (uVar1 < 3) {
      iVar5 = create_surface(*(undefined4 *)(pbVar3 + 8),*(undefined4 *)(pbVar3 + 0xc));
      *(int *)(iVar6 + 4 + DAT_00438310) = iVar5;
      if (iVar5 != 0) {
        if (DAT_00442740 == 0) {
          DAT_00435e94 = 0xff;
        }
        else {
          DAT_00435e94 = translate_pixel(0xff,8);
        }
        piVar2 = *(int **)(DAT_00438310 + 4 + (int)__return_storage_ptr__ * 0x20);
        DAT_00435e90 = DAT_00435e94;
        uVar7 = (**(code **)(*piVar2 + 0x74))(piVar2,8,&DAT_00435e90);
        if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
          pbVar3 = (byte *)dd_error_string((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                                           __return_storage_ptr__);
                    /* WARNING: Subroutine does not return */
          fatal_exit(pbVar3);
        }
        iVar6 = (int)__return_storage_ptr__ << 5;
LAB_0041187f:
        *(undefined4 *)(iVar6 + 0x1c + DAT_00438310) = 1;
        return (undefined8 *)0x0;
      }
    }
    else {
      if (uVar1 != 4) goto LAB_00411925;
      if (*(int *)(pbVar3 + 8) * *(int *)(pbVar3 + 0xc) < 1) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar3);
      }
      pvVar4 = LocalAlloc(0x40,*(int *)(pbVar3 + 8) * *(int *)(pbVar3 + 0xc));
      iVar6 = (int)__return_storage_ptr__ * 0x20;
      *(HLOCAL *)(iVar6 + DAT_00438310) = pvVar4;
      if (pvVar4 != (HLOCAL)0x0) goto LAB_0041187f;
    }
    return (undefined8 *)0x7d0;
  }
LAB_00411925:
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)((int)__return_storage_ptr__ * 0x20));
}


