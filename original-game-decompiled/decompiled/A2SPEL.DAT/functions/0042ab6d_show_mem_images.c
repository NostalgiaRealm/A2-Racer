
/* ==== show_mem_images @ 0042ab6d ==== 
 * signature: longlong __watcall show_mem_images(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042ab6d-0042ac25
 */

longlong * __watcall
show_mem_images(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 extraout_EDX;
  undefined4 uVar3;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  uint uVar4;
  int iVar5;
  byte bVar6;
  
  if (DAT_004770fc != 0) {
    puVar1 = (undefined8 *)debugmsg(__return_storage_ptr__,param_1,(byte *)param_2);
    iVar5 = 0;
    uVar3 = extraout_EDX;
    for (uVar4 = 0; (int)uVar4 < DAT_0045978c; uVar4 = uVar4 + 1) {
      puVar1 = DAT_004770f0;
      if (*(int *)(iVar5 + (int)DAT_004770f0) != 0) {
        bVar6 = 1;
        puVar1 = rand_(DAT_004770f0,uVar3,param_2);
        puVar1 = rand_((undefined8 *)((int)puVar1 / DAT_004592e8),(int)puVar1 % DAT_004592e8,param_2
                      );
        param_2 = (int)puVar1 % DAT_004592e4;
        set_mem_image(extraout_EDX_00,uVar4,bVar6);
        plVar2 = keyispressed((longlong *)0xd,extraout_EDX_01,param_2);
        if (plVar2 != (longlong *)0x0) {
          return (longlong *)0x0;
        }
        plVar2 = keyispressed((longlong *)0x20,extraout_EDX_02,param_2);
        if (plVar2 != (longlong *)0x0) {
          return (longlong *)0x0;
        }
        plVar2 = keyispressed((longlong *)0x1b,extraout_EDX_03,param_2);
        puVar1 = (undefined8 *)0x0;
        uVar3 = extraout_EDX_04;
        if (plVar2 != (longlong *)0x0) {
          return (longlong *)0x0;
        }
      }
      iVar5 = iVar5 + 0x20;
    }
    debugmsg(puVar1,uVar3,(byte *)param_2);
  }
  return (longlong *)0x0;
}


