
/* ==== FUN_0040573d @ 0040573d ==== 
 * signature: undefined __watcall FUN_0040573d(void)
 * body: 0040573d-00405ab5
 */

/* WARNING: Removing unreachable block (ram,0x004059f5) */
/* WARNING: Removing unreachable block (ram,0x004059ff) */
/* WARNING: Removing unreachable block (ram,0x00405a05) */
/* WARNING: Removing unreachable block (ram,0x00405a2d) */
/* WARNING: Removing unreachable block (ram,0x004057e0) */
/* WARNING: Removing unreachable block (ram,0x00405809) */
/* WARNING: Removing unreachable block (ram,0x004057e7) */
/* WARNING: Removing unreachable block (ram,0x00405a36) */
/* WARNING: Removing unreachable block (ram,0x00405a0c) */
/* WARNING: Removing unreachable block (ram,0x00405a12) */
/* WARNING: Removing unreachable block (ram,0x004057a5) */
/* WARNING: Removing unreachable block (ram,0x00405a1d) */
/* WARNING: Removing unreachable block (ram,0x0040576a) */
/* WARNING: Removing unreachable block (ram,0x00405a28) */
/* WARNING: Removing unreachable block (ram,0x00405a38) */
/* WARNING: Removing unreachable block (ram,0x00405aa4) */
/* WARNING: Removing unreachable block (ram,0x00405810) */
/* WARNING: Removing unreachable block (ram,0x00405842) */
/* WARNING: Removing unreachable block (ram,0x0040589e) */
/* WARNING: Removing unreachable block (ram,0x004058b6) */
/* WARNING: Removing unreachable block (ram,0x004058f2) */
/* WARNING: Removing unreachable block (ram,0x00405a3d) */
/* WARNING: Removing unreachable block (ram,0x00405913) */
/* WARNING: Removing unreachable block (ram,0x00405937) */
/* WARNING: Removing unreachable block (ram,0x004059b1) */
/* WARNING: Removing unreachable block (ram,0x004059b8) */
/* WARNING: Removing unreachable block (ram,0x004058a7) */
/* WARNING: Removing unreachable block (ram,0x00405a43) */

void __watcall FUN_0040573d(void)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  focus_control();
  snd_play();
  snd_wait();
  uVar1 = make_bmp_screen_shot();
  uVar1 = mst_close_screen(uVar1,extraout_EDX_00);
  save_slotdbase(uVar1,extraout_EDX);
  FUN_00405089();
  return;
}


