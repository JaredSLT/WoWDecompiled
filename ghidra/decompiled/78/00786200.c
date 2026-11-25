
void __thiscall CSimpleMessageFrame_UpdateFade(int param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  FrameScript_CallField128FormattedFloat(param_2);
  uVar6 = *(uint *)(param_1 + 0x35c);
  uVar5 = 0;
  if (uVar6 != 0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = uVar6;
    iVar4 = CLayoutFrame_CopyCachedRect(&local_1c);
    if (iVar4 != 0) {
      if (uVar6 != 0) {
        do {
          piVar1 = (int *)(*(int *)(param_1 + 0x360) + uVar5 * 8);
          CSimpleMessageFrame_PushWrappedText(*(undefined4 *)(*(int *)(param_1 + 0x360) + uVar5 * 8),piVar1 + 1);
          if (*piVar1 != 0) {
            SMem3_FreeLockedAlways1(*piVar1,s_delete_0082e1f8,0xffffffff,0);
          }
          uVar5 = uVar5 + 1;
          *piVar1 = 0;
        } while (uVar5 < local_c);
      }
      if (*(int *)(param_1 + 0x35c) != 0) {
        uVar6 = 0;
        do {
          SMem3_FreeLockedAlways1_47(0);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(param_1 + 0x35c));
      }
      *(undefined4 *)(param_1 + 0x35c) = 0;
    }
  }
  if (((*(int *)(param_1 + 0x31c) != 0) && (*(int *)(param_1 + 0x348) != 0)) &&
     (local_c = 0, *(int *)(param_1 + 0x318) != 0)) {
    local_8 = 0;
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x370) + 8 + local_8);
      if (*(float *)(iVar4 + 0x10) == DAT_007ffd74) {
        if (*(float *)(iVar4 + 0x14) != DAT_007ffd74) {
          fVar2 = *(float *)(iVar4 + 0x14) - param_2;
          if (fVar2 < DAT_007ffd74) goto LAB_00786351;
          *(float *)(iVar4 + 0x14) = fVar2;
          uVar3 = TheTruncateItCalls();
          *(undefined1 *)(iVar4 + 0xb) = uVar3;
          GfxColorTex_ApplyRgbaIfChanged(iVar4 + 8);
        }
      }
      else {
        fVar2 = *(float *)(iVar4 + 0x10) - param_2;
        *(float *)(iVar4 + 0x10) = fVar2;
        if (fVar2 < DAT_007ffd74) {
          if (*(float *)(iVar4 + 0x14) == DAT_007ffd74) {
LAB_00786351:
            CScriptRegion_UnlinkIfFieldC8_2(iVar4);
          }
          else {
            *(undefined4 *)(iVar4 + 0x10) = 0;
          }
        }
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0xc;
    } while (local_c < *(uint *)(param_1 + 0x318));
  }
  return;
}

