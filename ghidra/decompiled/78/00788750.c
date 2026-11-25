
void __thiscall CSimpleMessageScrollFrame_BuildLine(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  uint local_1c;
  float local_18;
  int local_10;
  uint local_c;
  
  iVar3 = *(int *)(param_1 + 0x344);
  if (iVar3 != -1) {
    iVar1 = *(int *)(param_1 + 0x348);
    *(undefined4 *)(param_1 + 0x34c) = 0;
    *(int *)(param_1 + 0x348) = param_2;
    if (*(int *)(param_1 + 0xd4) != 0) {
      bVar8 = false;
      if (param_2 == iVar3) {
        bVar8 = *(int *)(param_1 + 0x354) == 0;
        *(undefined4 *)(param_1 + 0x354) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x354) = 0;
      }
      uVar5 = *(uint *)(param_1 + 0x33c);
      local_18 = (*(float *)(param_1 + 0x374) - *(float *)(param_1 + 0x36c)) /
                 *(float *)(param_1 + 0x7c);
      if (param_2 != iVar3) {
        iVar6 = param_2;
        if (iVar3 <= param_2) {
          iVar6 = param_2 - *(int *)(param_1 + 0x340);
        }
        uVar5 = uVar5 + (iVar6 - iVar3);
      }
      local_10 = param_2;
      local_c = 0;
      uVar4 = 0;
      if (0 < (int)uVar5) {
        do {
          bVar2 = false;
          if (local_c == *(uint *)(param_1 + 0x3a0)) {
            uVar4 = *(uint *)(param_1 + 0x3a0);
            local_1c = local_c + 1;
            bVar2 = true;
            if (uVar4 < local_1c) {
              CSimpleMessageScrollFrameDisplayNode_Grow(local_1c - uVar4,1);
              uVar4 = *(uint *)(param_1 + 0x3a0);
              if (uVar4 < local_1c) {
                iVar3 = uVar4 << 4;
                iVar6 = local_1c - uVar4;
                do {
                  if (*(int *)(param_1 + 0x3a4) + iVar3 != 0) {
                    CSimpleMessageScrollFrameDisplayNode_Construct();
                  }
                  iVar3 = iVar3 + 0x10;
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
            }
            else if (local_1c < uVar4) {
              iVar3 = local_1c * 0x10;
              do {
                (**(code **)(*(int *)(*(int *)(param_1 + 0x3a4) + iVar3) + 4))(0);
                local_1c = local_1c + 1;
                iVar3 = iVar3 + 0x10;
              } while (local_1c < *(uint *)(param_1 + 0x3a0));
            }
            *(uint *)(param_1 + 0x3a0) = local_c + 1;
          }
          iVar3 = *(int *)(param_1 + 0x394) + local_10 * 0x18;
          iVar7 = local_c * 0x10;
          CSimpleMessageScrollFrame_BindLineText(*(int *)(param_1 + 0x3a4) + iVar7,iVar3,bVar8);
          iVar6 = *(int *)(iVar7 + 8 + *(int *)(param_1 + 0x3a4));
          if (bVar2) {
            CScriptRegion_SetParentLayerAndShow(param_1,2,1);
            *(uint *)(iVar6 + 0xd4) = *(uint *)(iVar6 + 0xd4) & 0xfffffffb;
            CSimpleFontString_BindFontParent(*(undefined4 *)(param_1 + 0x35c));
            (**(code **)(*(int *)(iVar6 + 0x24) + 0x14))
                      ((*(float *)(param_1 + 0x378) - *(float *)(param_1 + 0x370)) /
                       *(float *)(param_1 + 0x7c));
            if (local_c == 0) {
              fVar13 = *(float *)(param_1 + 0x37c);
              uVar12 = *(undefined4 *)(param_1 + 0x380);
              uVar14 = 1;
              uVar11 = 6;
              iVar7 = param_1 + 0x24;
            }
            else {
              iVar7 = *(int *)(iVar7 + -8 + *(int *)(param_1 + 0x3a4));
              if (iVar7 == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = iVar7 + 0x24;
              }
              uVar14 = 1;
              fVar9 = (float10)HTEXTFONT_QuantizeByDeviceSpan(*(undefined4 *)(iVar6 + 0xf4));
              fVar13 = (float)fVar9;
              uVar12 = 0;
              uVar11 = 0;
            }
            CLayoutFrame_SetPoint(6,iVar7,uVar11,uVar12,fVar13,uVar14);
            CLayoutFrame_RefreshOrDefer(1);
            CSimpleFontString_SetBytes(*(undefined4 *)(param_1 + 0x358));
          }
          fVar9 = (float10)HTEXTFONT_QuantizeByDeviceSpan(*(undefined4 *)(iVar6 + 0xf4));
          fVar10 = (float10)CSimpleFontString_CacheStringHeight100();
          if ((local_18 < (float)(fVar10 + (float10)(float)fVar9)) &&
             (uVar4 = local_c, 0 < (int)local_c)) break;
          if (*(int *)(iVar3 + 8) == 0) {
            *(undefined4 *)(iVar6 + 0xc4) = 0;
            CScriptRegion_UnlinkIfFieldC8();
          }
          else {
            *(undefined4 *)(iVar6 + 0xc4) = 1;
            CScriptRegion_LinkIfC4AndParentD4();
          }
          local_18 = local_18 - (float)(fVar10 + (float10)(float)fVar9);
          local_10 = local_10 + -1;
          if (local_10 < 0) {
            local_10 = local_10 + *(int *)(param_1 + 0x340);
          }
          uVar4 = local_c + 1;
          *(int *)(param_1 + 0x34c) = *(int *)(param_1 + 0x34c) + 1;
          local_c = uVar4;
        } while ((int)uVar4 < (int)uVar5);
      }
      if (uVar4 == uVar5) {
        *(undefined4 *)(param_1 + 0x350) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x350) = 0;
      }
      if (uVar4 < *(uint *)(param_1 + 0x3a0)) {
        do {
          iVar3 = uVar4 * 0x10;
          uVar4 = uVar4 + 1;
          *(undefined4 *)(*(int *)(iVar3 + 8 + *(int *)(param_1 + 0x3a4)) + 0xc4) = 0;
          CScriptRegion_UnlinkIfFieldC8();
        } while (uVar4 < *(uint *)(param_1 + 0x3a0));
      }
    }
    *(undefined4 *)(param_1 + 0x3b8) = 1;
    if ((param_2 != iVar1) && (*(int *)(param_1 + 0x3bc) != 0)) {
      FrameScript_PushObjectCallHandler(param_1 + 0x3bc);
    }
  }
  return;
}

