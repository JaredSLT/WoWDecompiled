
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleEditBox_UpdateCursor(int param_1)

{
  uint *puVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  longlong lVar9;
  longlong lVar10;
  int local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(param_1 + 0x36c) < *(int *)(param_1 + 0x348)) ||
     (*(int *)(param_1 + 0x34c) + *(int *)(param_1 + 0x348) < *(int *)(param_1 + 0x36c)))
  goto LAB_0077de49;
  if ((*(byte *)(param_1 + 0x318) & 8) == 0) {
    local_10 = *(int *)(param_1 + 0x32c);
  }
  else {
    local_10 = *(int *)(param_1 + 0x334);
  }
  local_c = 0.0;
  FontString_ReturnE4OrStoreLineH();
  fVar7 = (float10)HTEXTFONT_QuantizeByDeviceSpan();
  fVar8 = (float10)HTEXTFONT_QuantizeByDeviceSpan();
  uVar3 = *(uint *)(param_1 + 0x36c);
  uVar6 = 0;
  if (*(uint *)(*(int *)(param_1 + 0x380) + 4) <= uVar3) {
    local_c = 0.0;
    iVar5 = *(int *)(param_1 + 0x380);
    do {
      if (*(int *)(param_1 + 0x37c) - 2U <= uVar6) break;
      puVar1 = (uint *)(iVar5 + 8);
      local_c = local_c - (float)((fVar8 + (float10)(float)fVar7) /
                                 (float10)*(float *)(param_1 + 0x7c));
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 4;
    } while (*puVar1 <= uVar3);
  }
  thunk_CLayoutFrame_ReleaseAnchors();
  uVar4 = *(uint *)(*(int *)(param_1 + 0x328) + 0x120) & 7;
  if (uVar4 == 1) {
    uVar6 = *(uint *)(*(int *)(param_1 + 0x380) + uVar6 * 4);
    if (uVar3 == uVar6) {
      local_8 = 0.0;
    }
    else {
      fVar7 = (float10)CSimpleFontString_MeasureArgWidthE0(uVar6 + local_10,uVar3 - uVar6);
      local_8 = (float)fVar7;
    }
    iVar5 = *(int *)(param_1 + 0x328);
    if ((*(byte *)(param_1 + 0x318) & 2) == 0) {
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar5 + 0x24;
      }
      lVar10 = CONCAT44(local_8,3);
LAB_0077dd4e:
      lVar9 = CONCAT44(iVar5,3);
    }
    else if (iVar5 == 0) {
      lVar10 = (ulonglong)(uint)local_8 << 0x20;
      lVar9 = 0;
    }
    else {
      lVar10 = (ulonglong)(uint)local_8 << 0x20;
      lVar9 = (ulonglong)(iVar5 + 0x24) << 0x20;
    }
LAB_0077dd51:
    CLayoutFrame_SetPoint(lVar9,lVar10,CONCAT44(1,local_c));
  }
  else {
    if (uVar4 == 2) {
      uVar4 = *(uint *)(*(int *)(param_1 + 0x380) + uVar6 * 4);
      if (uVar3 == uVar4) {
        local_8 = 0.0;
      }
      else {
        fVar7 = (float10)CSimpleFontString_MeasureArgWidthE0(uVar4 + local_10,uVar3 - uVar4);
        local_8 = (float)fVar7;
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x380) + uVar6 * 4);
      fVar7 = (float10)CSimpleFontString_MeasureArgWidthE0(iVar5 + local_10,
                                    *(int *)(*(int *)(param_1 + 0x380) + 4 + uVar6 * 4) - iVar5);
      iVar5 = *(int *)(param_1 + 0x328);
      fVar2 = (float)((float10)local_8 - fVar7 * (float10)_DAT_007ffa24);
      if ((*(byte *)(param_1 + 0x318) & 2) == 0) {
        if (iVar5 == 0) {
          iVar5 = 0;
          lVar10 = CONCAT44(fVar2,4);
        }
        else {
          iVar5 = iVar5 + 0x24;
          lVar10 = CONCAT44(fVar2,4);
        }
        goto LAB_0077dd4e;
      }
      if (iVar5 == 0) {
        lVar10 = CONCAT44(fVar2,1);
        lVar9 = 0;
      }
      else {
        lVar10 = CONCAT44(fVar2,1);
        lVar9 = (ulonglong)(iVar5 + 0x24) << 0x20;
      }
      goto LAB_0077dd51;
    }
    if (uVar4 == 4) {
      uVar6 = *(uint *)(*(int *)(param_1 + 0x380) + 4 + uVar6 * 4);
      if (uVar3 == uVar6) {
        local_8 = 0.0;
      }
      else {
        fVar7 = (float10)CSimpleFontString_MeasureArgWidthE0(uVar3 + local_10,uVar6 - uVar3);
        local_8 = (float)-fVar7;
      }
      iVar5 = *(int *)(param_1 + 0x328);
      if ((*(byte *)(param_1 + 0x318) & 2) == 0) {
        if (iVar5 == 0) {
          iVar5 = 0;
          lVar10 = CONCAT44(local_8,5);
        }
        else {
          iVar5 = iVar5 + 0x24;
          lVar10 = CONCAT44(local_8,5);
        }
        goto LAB_0077dd4e;
      }
      if (iVar5 == 0) {
        lVar10 = CONCAT44(local_8,2);
        lVar9 = 0;
      }
      else {
        lVar10 = CONCAT44(local_8,2);
        lVar9 = (ulonglong)(iVar5 + 0x24) << 0x20;
      }
      goto LAB_0077dd51;
    }
  }
  *(undefined4 *)(param_1 + 0x374) = 0;
  (**(code **)(*(int *)(*(int *)(param_1 + 0x368) + 0x24) + 0x20))();
  (**(code **)(*(int *)(*(int *)(param_1 + 0x368) + 0x24) + 0x1c))();
  if (*(int *)(param_1 + 0x428) != 0) {
    GetScreenWidth_LoadAspectTimes075();
    fVar7 = (float10)ThePixelSnap();
    GetScreenWidth_LoadAspectTimes075((double)fVar7);
    fVar7 = (float10)ThePixelSnap();
    GetScreenWidth_LoadAspectTimes075((double)fVar7);
    fVar7 = (float10)ThePixelSnap();
    GetScreenWidth_LoadAspectTimes075((double)fVar7);
    fVar7 = (float10)ThePixelSnap();
    thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x428,s__f_f_f_f_00879cb8,(double)fVar7);
  }
  if (param_1 == DAT_00cf4dc8) {
    *(undefined4 *)(*(int *)(param_1 + 0x368) + 0xc4) = 1;
    CScriptRegion_LinkIfC4AndParentD4();
    return;
  }
LAB_0077de49:
  *(undefined4 *)(*(int *)(param_1 + 0x368) + 0xc4) = 0;
  CScriptRegion_UnlinkIfFieldC8();
  return;
}

