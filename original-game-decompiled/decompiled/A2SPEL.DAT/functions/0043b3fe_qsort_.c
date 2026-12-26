
/* ==== qsort_ @ 0043b3fe ==== 
 * signature: undefined qsort_(void)
 * body: 0043b3fe-0043b3fe
 */

/* WARNING: Removing unreachable block (ram,0x0043b5f1) */

void __fastcall qsort_(code *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint unaff_EBX;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uStack_164;
  undefined4 *puStack_160;
  undefined4 auStack_15c [32];
  uint auStack_dc [32];
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  code *pcStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  
  pcStack_28 = param_1;
  if ((((uint)in_EAX | unaff_EBX) & 3) == 0) {
    uStack_34 = (uint)(4 < unaff_EBX);
  }
  else {
    uStack_34 = 2;
  }
  iStack_54 = unaff_EBX * 3;
  iStack_2c = 0;
  iStack_50 = unaff_EBX * 2;
  uStack_164 = param_2;
  puStack_160 = in_EAX;
code_r0x0043b444:
  do {
    if (1 < uStack_164) {
      if (0xf < uStack_164) {
        puVar10 = (undefined4 *)((int)puStack_160 + (uStack_164 >> 1) * unaff_EBX);
        if (0x1d < uStack_164) {
          puStack_48 = puStack_160;
          if (0x2a < uStack_164) {
            iStack_38 = unaff_EBX * (uStack_164 >> 3);
            iStack_58 = iStack_38 * 2;
            puStack_48 = (undefined4 *)med3_();
            med3_();
            med3_();
          }
          puVar10 = (undefined4 *)med3_();
        }
        if (uStack_34 == 0) {
          puStack_40 = &uStack_5c;
          uStack_5c = *puVar10;
        }
        else {
          puStack_40 = puStack_160;
          byteswap_();
        }
        puStack_24 = puStack_160;
        puStack_20 = (undefined4 *)((int)puStack_160 + (uStack_164 - 1) * unaff_EBX);
        puStack_1c = puStack_20;
        puVar10 = puStack_160;
code_r0x0043b62c:
        for (; puVar10 <= puStack_1c; puVar10 = (undefined4 *)((int)puVar10 + unaff_EBX)) {
          iVar3 = (*pcStack_28)();
          if (0 < iVar3) break;
          if (iVar3 == 0) {
            if (uStack_34 == 0) {
              uVar2 = *puStack_24;
              *puStack_24 = *puVar10;
              *puVar10 = uVar2;
            }
            else {
              byteswap_();
            }
            puStack_24 = (undefined4 *)((int)puStack_24 + unaff_EBX);
          }
        }
        for (; puVar10 <= puStack_1c; puStack_1c = (undefined4 *)((int)puStack_1c - unaff_EBX)) {
          iVar3 = (*pcStack_28)();
          if (iVar3 < 0) break;
          if (iVar3 == 0) {
            if (uStack_34 == 0) {
              uVar2 = *puStack_1c;
              *puStack_1c = *puStack_20;
              *puStack_20 = uVar2;
            }
            else {
              byteswap_();
            }
            puStack_20 = (undefined4 *)((int)puStack_20 - unaff_EBX);
          }
        }
        if (puVar10 <= puStack_1c) {
          if (uStack_34 == 0) {
            uVar2 = *puVar10;
            *puVar10 = *puStack_1c;
            *puStack_1c = uVar2;
          }
          else {
            byteswap_();
          }
          puVar10 = (undefined4 *)((int)puVar10 + unaff_EBX);
          puStack_1c = (undefined4 *)((int)puStack_1c - unaff_EBX);
          goto code_r0x0043b62c;
        }
        puStack_44 = (undefined4 *)((int)puStack_160 + uStack_164 * unaff_EBX);
        uVar7 = (int)puVar10 - (int)puStack_24;
        if ((int)puStack_24 - (int)puStack_160 < (int)puVar10 - (int)puStack_24) {
          uVar7 = (int)puStack_24 - (int)puStack_160;
        }
        if (uVar7 != 0) {
          puVar9 = (undefined4 *)((int)puVar10 - uVar7);
          puVar8 = puStack_160;
          for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            LOCK();
            uVar2 = *puVar8;
            *puVar8 = *puVar9;
            UNLOCK();
            *puVar9 = uVar2;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          uVar5 = (uint)((byte)uVar7 & 3);
          uVar7 = uVar7 & 3;
          while (uVar7 != 0) {
            LOCK();
            uVar1 = *(undefined1 *)puVar8;
            *(undefined1 *)puVar8 = *(undefined1 *)puVar9;
            UNLOCK();
            *(undefined1 *)puVar9 = uVar1;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            uVar5 = uVar5 - 1;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            uVar7 = uVar5;
          }
        }
        puVar4 = (undefined1 *)((int)puStack_44 + (-unaff_EBX - (int)puStack_20));
        puVar6 = (undefined1 *)((int)puStack_20 - (int)puStack_1c);
        if (puVar4 <= (undefined1 *)((int)puStack_20 - (int)puStack_1c)) {
          puVar6 = puVar4;
        }
        if (puVar6 != (undefined1 *)0x0) {
          puVar9 = (undefined4 *)((int)puStack_44 - (int)puVar6);
          puVar8 = puVar10;
          for (uVar7 = (uint)puVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            LOCK();
            uVar2 = *puVar8;
            *puVar8 = *puVar9;
            UNLOCK();
            *puVar9 = uVar2;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          uVar7 = (uint)((byte)puVar6 & 3);
          uVar5 = (uint)puVar6 & 3;
          while (uVar5 != 0) {
            LOCK();
            uVar1 = *(undefined1 *)puVar8;
            *(undefined1 *)puVar8 = *(undefined1 *)puVar9;
            UNLOCK();
            *(undefined1 *)puVar9 = uVar1;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            uVar7 = uVar7 - 1;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            uVar5 = uVar7;
          }
        }
        uVar7 = (int)puVar10 - (int)puStack_24;
        uStack_164 = (int)puStack_20 - (int)puStack_1c;
        if (uStack_164 < uVar7) {
          if (uVar7 <= unaff_EBX) goto code_r0x0043b4e2;
          auStack_15c[iStack_2c] = puStack_160;
          auStack_dc[iStack_2c] = uVar7 / unaff_EBX;
          puStack_160 = (undefined4 *)((int)puStack_44 - uStack_164);
        }
        else {
          auStack_dc[iStack_2c] = uStack_164 / unaff_EBX;
          auStack_15c[iStack_2c] = (undefined4 *)((int)puStack_44 - uStack_164);
          uStack_164 = uVar7;
        }
        uStack_164 = uStack_164 / unaff_EBX;
        iStack_2c = iStack_2c + 1;
        goto code_r0x0043b444;
      }
      puStack_4c = (undefined4 *)((int)puStack_160 + uStack_164 * unaff_EBX);
      for (iStack_30 = iStack_54; 0 < iStack_30; iStack_30 = iStack_30 - iStack_50) {
        for (puStack_3c = (undefined4 *)((int)puStack_160 + iStack_30); puVar10 = puStack_3c,
            puStack_3c < puStack_4c; puStack_3c = (undefined4 *)((int)puStack_3c + iStack_30)) {
          for (; puStack_160 < puVar10; puVar10 = (undefined4 *)((int)puVar10 - iStack_30)) {
            puVar9 = (undefined4 *)((int)puVar10 - iStack_30);
            iVar3 = (*pcStack_28)();
            if (iVar3 < 1) break;
            if (uStack_34 == 0) {
              uVar2 = *puVar10;
              *puVar10 = *puVar9;
              *puVar9 = uVar2;
            }
            else {
              byteswap_();
            }
          }
        }
      }
    }
code_r0x0043b4e2:
    if (iStack_2c == 0) {
      return;
    }
    iStack_2c = iStack_2c + -1;
    puStack_160 = (undefined4 *)auStack_15c[iStack_2c];
    uStack_164 = auStack_dc[iStack_2c];
  } while( true );
}


