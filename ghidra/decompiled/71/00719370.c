
void __thiscall M2Model_TickEvents(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_68 [12];
  undefined1 local_5c [12];
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x50,s_E__build_buildWoW_Engine_Source__00873240,0x1527,0);
    if ((iVar1 != 0) && (puVar2 = (undefined4 *)M2Model_StoreDwordMinusOne(), puVar2 != (undefined4 *)0x0)) {
      *puVar2 = 9;
      puVar2[1] = 0;
      puVar2[2] = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
      puVar2[3] = param_2;
      **(undefined4 **)(param_1 + 0x3c) = puVar2;
      *(undefined4 **)(param_1 + 0x3c) = puVar2 + 1;
      return;
    }
  }
  else {
    *(uint *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + param_2;
    if ((*(int *)(param_1 + 500) != 0) || (*(int *)(param_1 + 0x70) != 0)) {
      local_10 = *(uint *)(param_1 + 0x80);
      local_18 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
      if (local_10 != 0xffffffff) {
        do {
          iVar1 = *(int *)(param_1 + 0x90);
          local_40 = local_10 * 0x118;
          local_3c = *(int *)(iVar1 + 0xa4 + local_40);
          iVar8 = iVar1 + local_40;
          iVar7 = local_3c * 0x44 + *(int *)(local_18 + 0x20);
          local_38 = *(uint *)(*(int *)(param_1 + 0x2c) + 0xc);
          uVar3 = local_38 - *(int *)(iVar1 + 0xa8 + local_40);
          if (uVar3 < param_2) {
            local_c = *(uint *)(iVar8 + 0xa8);
          }
          else {
            local_c = local_38 - param_2;
          }
          local_8 = local_38;
          if ((uint)(*(int *)(iVar8 + 0xac) - *(int *)(iVar8 + 0xa8)) < uVar3) {
            local_8 = *(uint *)(iVar8 + 0xac);
          }
          local_34 = iVar8;
          local_1c = iVar7;
          if (((*(int *)(param_1 + 0x70) != 0) && (*(uint *)(iVar8 + 0xac) == local_8)) &&
             (*(int *)(iVar8 + 0xc0) == 0)) {
            *(undefined4 *)(iVar8 + 0xc0) = 1;
            local_38 = *(uint *)(local_10 * 0x6c + *(int *)(local_18 + 0x38));
            if ((local_38 != 0xffffffff) || (local_10 == 0)) {
              M2Scene_PushCallbackNoPos(*(undefined4 *)(param_1 + 0x70),param_1,local_38,
                           *(undefined4 *)(iVar8 + 0xf8),0,
                           *(int *)(*(int *)(param_1 + 0x2c) + 0xc) - *(uint *)(iVar8 + 0xac),
                           *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c));
            }
          }
          if ((*(byte *)(iVar7 + 0x10) & 1) == 0) {
            local_8 = *(uint *)(*(int *)(param_1 + 0x2c) + 0xc);
          }
          if ((local_c < local_8) && (*(int *)(param_1 + 500) != 0)) {
            local_38 = local_c - *(int *)(iVar8 + 0xa8);
            iVar1 = TheTruncateItCalls();
            local_38 = local_8 - *(int *)(iVar8 + 0xa8);
            uVar3 = iVar1 + *(int *)(iVar8 + 0xb8);
            local_c = uVar3;
            iVar1 = TheTruncateItCalls();
            local_8 = iVar1 + *(int *)(iVar8 + 0xb8);
            if (uVar3 < local_8) {
              if ((uint)(*(int *)(local_1c + 8) - *(int *)(local_1c + 4)) < local_8 - uVar3) {
                uVar4 = *(int *)(local_1c + 4) - *(int *)(local_1c + 8);
LAB_007195a7:
                local_c = uVar4 + local_8;
              }
            }
            else {
              uVar4 = *(int *)(local_1c + 8) - *(int *)(local_1c + 4);
              if (uVar4 < uVar3 - local_8) goto LAB_007195a7;
            }
            local_38 = 0;
            if (*(int *)(local_18 + 0x114) != 0) {
              local_2c = 0;
              do {
                puVar2 = (undefined4 *)(*(int *)(local_18 + 0x118) + local_2c);
                puVar6 = (uint *)(puVar2[8] + local_3c * 8);
                local_20 = *puVar6;
                local_24 = puVar6[1];
                if (local_20 < local_24) {
                  uVar3 = (uint)*(ushort *)(puVar2 + 2);
                  if (local_10 < uVar3) {
                    do {
                      if (*(int *)(uVar3 * 0x118 + 0xa4 + *(int *)(param_1 + 0x90)) != -1) break;
                      uVar3 = (uint)*(ushort *)(uVar3 * 0x6c + 8 + *(int *)(local_18 + 0x38));
                      if (uVar3 == 0xffff) {
                        uVar3 = 0;
                        break;
                      }
                    } while (local_10 < uVar3);
                  }
                  if (uVar3 == local_10) {
                    uVar3 = *(uint *)(local_1c + 4);
                    if ((int)uVar3 < *(int *)(local_1c + 8)) {
                      uVar3 = local_c % (*(int *)(local_1c + 8) - uVar3) + uVar3;
                    }
                    if (local_c < local_8) {
                      puVar6 = (uint *)(puVar2[10] + local_20 * 4);
                      local_14 = local_20;
                      do {
                        if (uVar3 <= *puVar6) break;
                        local_14 = local_14 + 1;
                        puVar6 = puVar6 + 1;
                      } while (local_14 < local_24);
                      local_28 = local_8 - local_c;
                      local_30 = local_c;
                      while( true ) {
                        uVar4 = uVar3;
                        if (local_14 == local_24) {
                          uVar4 = *(uint *)(local_1c + 4);
                          local_30 = local_30 + (*(int *)(local_1c + 8) - uVar3);
                          local_14 = local_20;
                        }
                        uVar3 = *(uint *)(puVar2[10] + local_14 * 4);
                        local_30 = local_30 + (uVar3 - uVar4);
                        if (local_28 <= local_30 - local_c) break;
                        M2Model_PropagateBoneMatrix();
                        iVar1 = *(int *)(param_1 + 0x2c) + 0xdc;
                        TransformOfAPoint((uint)*(ushort *)(puVar2 + 2) * 0x40 +
                                          *(int *)(param_1 + 0x94));
                        TransformOfAPoint(iVar1);
                        uVar10 = *(undefined4 *)(param_1 + 0x1fc);
                        uVar9 = *(undefined4 *)(param_1 + 0x1f8);
                        local_48 = local_8 - local_30;
                        local_44 = 0;
                        uVar5 = TheTruncateItCalls(uVar9,uVar10);
                        M2Scene_PushCallbackPos(*(undefined4 *)(param_1 + 500),param_1,
                                     *(undefined4 *)(local_10 * 0x6c + *(int *)(local_18 + 0x38)),
                                     *puVar2,puVar2[1],local_5c,uVar5,uVar9,uVar10);
                        local_14 = local_14 + 1;
                      }
                    }
                    else if (local_8 < local_c) {
                      local_14 = local_24;
                      if (local_20 < local_24) {
                        puVar6 = (uint *)(puVar2[10] + -4 + local_24 * 4);
                        do {
                          if (uVar3 <= *puVar6) break;
                          local_14 = local_14 - 1;
                          puVar6 = puVar6 + -1;
                        } while (local_20 < local_14);
                      }
                      local_28 = local_8 - local_c;
                      local_30 = local_c;
                      while( true ) {
                        uVar4 = uVar3;
                        if (local_14 == local_20) {
                          uVar4 = *(uint *)(local_1c + 8);
                          local_30 = local_30 + (*(int *)(local_1c + 4) - uVar3);
                          local_14 = local_24;
                        }
                        uVar3 = *(uint *)(puVar2[10] + local_14 * 4);
                        local_30 = local_30 + (uVar3 - uVar4);
                        if (local_30 - local_c <= local_28) break;
                        M2Model_PropagateBoneMatrix();
                        iVar1 = *(int *)(param_1 + 0x2c) + 0xdc;
                        TransformOfAPoint((uint)*(ushort *)(puVar2 + 2) * 0x40 +
                                          *(int *)(param_1 + 0x94));
                        TransformOfAPoint(iVar1);
                        uVar10 = *(undefined4 *)(param_1 + 0x1fc);
                        uVar9 = *(undefined4 *)(param_1 + 0x1f8);
                        local_50 = local_30 - local_8;
                        local_4c = 0;
                        uVar5 = TheTruncateItCalls(uVar9,uVar10);
                        M2Scene_PushCallbackPos(*(undefined4 *)(param_1 + 500),param_1,
                                     *(undefined4 *)(local_10 * 0x6c + *(int *)(local_18 + 0x38)),
                                     *puVar2,puVar2[1],local_68,uVar5,uVar9,uVar10);
                        local_14 = local_14 - 1;
                      }
                    }
                  }
                }
                local_38 = local_38 + 1;
                local_2c = local_2c + 0x2c;
              } while (local_38 < *(uint *)(local_18 + 0x114));
            }
          }
          local_10 = *(uint *)(local_40 + 0x114 + *(int *)(param_1 + 0x90));
        } while (local_10 != 0xffffffff);
        local_10 = 0xffffffff;
      }
    }
    if (*(int *)(param_1 + 0x1c8) != 0) {
      for (iVar1 = *(int *)(param_1 + 0x1dc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1e4)) {
        if ((*(int *)(iVar1 + 0x1d4) != 0xffff) &&
           (*(char *)(*(int *)(iVar1 + 0x1d4) * 0x20 + 0xc + *(int *)(param_1 + 0x1c8)) != '\0')) {
          M2Model_TickEvents(param_2);
        }
      }
    }
  }
  return;
}

