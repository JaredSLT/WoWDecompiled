
void __thiscall CSimpleMessageScrollFrame_TickLineFade(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined1 uVar4;
  int local_c;
  int local_8;
  
  FrameScript_CallField128FormattedFloat(param_2);
  if (((*(int *)(param_1 + 0x360) != 0) && (*(int *)(param_1 + 0x354) != 0)) &&
     (local_c = 0, 0 < *(int *)(param_1 + 0x34c))) {
    local_8 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x3a4);
      iVar2 = *(int *)(iVar1 + 0xc + local_8);
      if (*(int *)(iVar2 + 8) != 0) {
        if (*(float *)(iVar2 + 0xc) == DAT_007ffd74) {
          if (*(float *)(iVar2 + 0x10) != DAT_007ffd74) {
            fVar3 = *(float *)(iVar2 + 0x10) - param_2;
            if (fVar3 < DAT_007ffd74) goto LAB_00788525;
            *(float *)(iVar2 + 0x10) = fVar3;
            uVar4 = TheTruncateItCalls();
            *(undefined1 *)(iVar2 + 7) = uVar4;
            GfxColorTex_ApplyRgbaIfChanged(iVar2 + 4);
          }
        }
        else {
          fVar3 = *(float *)(iVar2 + 0xc) - param_2;
          *(float *)(iVar2 + 0xc) = fVar3;
          if (fVar3 < DAT_007ffd74) {
            if (*(float *)(iVar2 + 0x10) == DAT_007ffd74) {
LAB_00788525:
              *(undefined4 *)(iVar2 + 8) = 0;
              *(undefined4 *)(*(int *)(iVar1 + local_8 + 8) + 0xc4) = 0;
              CScriptRegion_UnlinkIfFieldC8();
              *(undefined4 *)(param_1 + 0x3b8) = 1;
            }
            else {
              *(undefined4 *)(iVar2 + 0xc) = 0;
            }
          }
        }
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0x10;
    } while (local_c < *(int *)(param_1 + 0x34c));
  }
  if (*(int *)(param_1 + 0x3b8) != 0) {
    CSimpleHyperlinkedFrame_Acquire_2();
    *(undefined4 *)(param_1 + 0x3b8) = 0;
  }
  return;
}

