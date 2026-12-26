
/* ==== qsort_ @ 00414601 ==== 
 * signature: undefined __watcall qsort_(undefined * param_1, uint param_2)
 * body: 00414601-00414a39
 */

/* WARNING: Removing unreachable block (ram,0x004147f4) */

void __watcall qsort_(undefined *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  code *in_ECX;
  uint uVar4;
  uint in_EBX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  uint local_164;
  undefined4 *local_160;
  undefined4 auStack_15c [32];
  uint auStack_dc [32];
  undefined4 local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  code *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  
  bVar8 = 0;
  if ((((uint)param_1 | in_EBX) & 3) == 0) {
    local_34 = (uint)(4 < in_EBX);
  }
  else {
    local_34 = 2;
  }
  local_54 = in_EBX * 3;
  local_2c = 0;
  local_50 = in_EBX * 2;
  local_164 = param_2;
  local_160 = (undefined4 *)param_1;
  local_28 = in_ECX;
LAB_00414647:
  do {
    if (1 < local_164) {
      if (0xf < local_164) {
        puVar7 = (undefined4 *)((int)local_160 + (local_164 >> 1) * in_EBX);
        if (0x1d < local_164) {
          local_48 = local_160;
          if (0x2a < local_164) {
            local_38 = in_EBX * (local_164 >> 3);
            local_58 = local_38 * 2;
            local_48 = (undefined4 *)med3_((undefined *)local_160);
            med3_((undefined *)((int)puVar7 - local_38));
            med3_((undefined *)((int)local_160 + ((local_164 - 1) * in_EBX - local_58)));
          }
          puVar7 = (undefined4 *)med3_((undefined *)local_48);
        }
        if (local_34 == 0) {
          local_40 = &local_5c;
          local_5c = *puVar7;
        }
        else {
          local_40 = local_160;
          byteswap_((uint)local_160);
        }
        uVar3 = (local_164 - 1) * in_EBX;
        local_24 = local_160;
        local_20 = (undefined4 *)((int)local_160 + uVar3);
        local_1c = local_20;
        puVar7 = local_160;
LAB_0041482f:
        for (; puVar7 <= local_1c; puVar7 = (undefined4 *)((int)puVar7 + in_EBX)) {
          uVar3 = (*local_28)();
          if (0 < (int)uVar3) break;
          if (uVar3 == 0) {
            if (local_34 == 0) {
              uVar2 = *local_24;
              *local_24 = *puVar7;
              *puVar7 = uVar2;
            }
            else {
              byteswap_(0);
            }
            local_24 = (undefined4 *)((int)local_24 + in_EBX);
            uVar3 = in_EBX;
          }
        }
        for (; puVar7 <= local_1c; local_1c = (undefined4 *)((int)local_1c - in_EBX)) {
          uVar3 = (*local_28)();
          if ((int)uVar3 < 0) break;
          if (uVar3 == 0) {
            if (local_34 == 0) {
              uVar2 = *local_1c;
              *local_1c = *local_20;
              *local_20 = uVar2;
            }
            else {
              byteswap_(0);
            }
            local_20 = (undefined4 *)((int)local_20 - in_EBX);
          }
          uVar3 = in_EBX;
        }
        if (puVar7 <= local_1c) {
          if (local_34 == 0) {
            uVar2 = *puVar7;
            *puVar7 = *local_1c;
            *local_1c = uVar2;
          }
          else {
            byteswap_(uVar3);
          }
          puVar7 = (undefined4 *)((int)puVar7 + in_EBX);
          local_1c = (undefined4 *)((int)local_1c - in_EBX);
          uVar3 = in_EBX;
          goto LAB_0041482f;
        }
        local_44 = (undefined4 *)((int)local_160 + local_164 * in_EBX);
        uVar3 = (int)puVar7 - (int)local_24;
        if ((int)local_24 - (int)local_160 < (int)puVar7 - (int)local_24) {
          uVar3 = (int)local_24 - (int)local_160;
        }
        if (uVar3 != 0) {
          puVar6 = (undefined4 *)((int)puVar7 - uVar3);
          puVar5 = local_160;
          for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            LOCK();
            uVar2 = *puVar5;
            *puVar5 = *puVar6;
            UNLOCK();
            *puVar6 = uVar2;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + (uint)bVar8 * -2 + 1;
          }
          uVar4 = (uint)((byte)uVar3 & 3);
          uVar3 = uVar3 & 3;
          while (uVar3 != 0) {
            LOCK();
            uVar1 = *(undefined1 *)puVar5;
            *(undefined1 *)puVar5 = *(undefined1 *)puVar6;
            UNLOCK();
            *(undefined1 *)puVar6 = uVar1;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
            uVar4 = uVar4 - 1;
            puVar6 = (undefined4 *)((int)puVar6 + (uint)bVar8 * -2 + 1);
            uVar3 = uVar4;
          }
        }
        uVar4 = (int)local_44 + (-in_EBX - (int)local_20);
        uVar3 = (int)local_20 - (int)local_1c;
        if (uVar4 <= (uint)((int)local_20 - (int)local_1c)) {
          uVar3 = uVar4;
        }
        if (uVar3 != 0) {
          puVar6 = (undefined4 *)((int)local_44 - uVar3);
          puVar5 = puVar7;
          for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            LOCK();
            uVar2 = *puVar5;
            *puVar5 = *puVar6;
            UNLOCK();
            *puVar6 = uVar2;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + (uint)bVar8 * -2 + 1;
          }
          uVar4 = (uint)((byte)uVar3 & 3);
          uVar3 = uVar3 & 3;
          while (uVar3 != 0) {
            LOCK();
            uVar1 = *(undefined1 *)puVar5;
            *(undefined1 *)puVar5 = *(undefined1 *)puVar6;
            UNLOCK();
            *(undefined1 *)puVar6 = uVar1;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
            uVar4 = uVar4 - 1;
            puVar6 = (undefined4 *)((int)puVar6 + (uint)bVar8 * -2 + 1);
            uVar3 = uVar4;
          }
        }
        uVar3 = (int)puVar7 - (int)local_24;
        local_164 = (int)local_20 - (int)local_1c;
        if (local_164 < uVar3) {
          if (uVar3 <= in_EBX) goto LAB_004146e5;
          auStack_15c[local_2c] = local_160;
          auStack_dc[local_2c] = uVar3 / in_EBX;
          local_160 = (undefined4 *)((int)local_44 - local_164);
        }
        else {
          auStack_dc[local_2c] = local_164 / in_EBX;
          auStack_15c[local_2c] = (undefined4 *)((int)local_44 - local_164);
          local_164 = uVar3;
        }
        local_164 = local_164 / in_EBX;
        local_2c = local_2c + 1;
        goto LAB_00414647;
      }
      local_4c = (undefined4 *)((int)local_160 + local_164 * in_EBX);
      for (local_30 = local_54; 0 < local_30; local_30 = local_30 - local_50) {
        for (local_3c = (undefined4 *)((int)local_160 + local_30); puVar7 = local_3c,
            local_3c < local_4c; local_3c = (undefined4 *)((int)local_3c + local_30)) {
          for (; local_160 < puVar7; puVar7 = (undefined4 *)((int)puVar7 - local_30)) {
            puVar6 = (undefined4 *)((int)puVar7 - local_30);
            uVar3 = (*local_28)();
            if ((int)uVar3 < 1) break;
            if (local_34 == 0) {
              uVar2 = *puVar7;
              *puVar7 = *puVar6;
              *puVar6 = uVar2;
            }
            else {
              byteswap_(uVar3);
            }
          }
        }
      }
    }
LAB_004146e5:
    if (local_2c == 0) {
      return;
    }
    local_2c = local_2c + -1;
    local_160 = (undefined4 *)auStack_15c[local_2c];
    local_164 = auStack_dc[local_2c];
  } while( true );
}


