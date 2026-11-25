
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall LayoutFrame_ReflowTextColumns(int param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  float fVar7;
  float10 fVar8;
  int local_68 [20];
  float local_18;
  float local_14;
  char *local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x314) != 0) {
    fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar8 = (float10)GetScreenWidth_MulByScaleX((float)((float10)*(float *)(param_1 + 0x3c0) /
                                         (fVar8 * (float10)_DAT_007ffd68)));
    uVar6 = 0;
    local_c = (float)fVar8;
    if (*(int *)(param_1 + 0x31c) != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x344) + uVar6 * 4) == 0) {
          local_8 = 0.0;
          if ((*(int *)(*(int *)(*(int *)(param_1 + 0x32c) + uVar6 * 4) + 0xc4) != 0) &&
             (*(int *)(*(int *)(*(int *)(param_1 + 0x338) + uVar6 * 4) + 0xc4) != 0)) {
            fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
            fVar8 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_00808e70 /
                                                 (fVar8 * (float10)_DAT_007ffd68)));
            local_8 = (float)fVar8;
          }
          iVar4 = *(int *)(*(int *)(param_1 + 0x32c) + uVar6 * 4);
          if (*(int *)(iVar4 + 0xc4) != 0) {
            fVar8 = (float10)(**(code **)(*(int *)(iVar4 + 0x24) + 0x1c))();
            local_8 = (float)(fVar8 + (float10)local_8);
          }
          iVar4 = *(int *)(*(int *)(param_1 + 0x338) + uVar6 * 4);
          if (*(int *)(iVar4 + 0xc4) != 0) {
            fVar8 = (float10)(**(code **)(*(int *)(iVar4 + 0x24) + 0x1c))();
            local_8 = (float)(fVar8 + (float10)local_8);
          }
          uVar2 = 0;
          if (*(uint *)(param_1 + 0x364) != 0) {
            puVar5 = (uint *)(param_1 + 0x358);
            do {
              if (*puVar5 == uVar6) {
                fVar8 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x34c + uVar2 * 4) + 0x24)
                                             + 0x1c))();
                local_8 = (float)(fVar8 + (float10)local_8);
                break;
              }
              uVar2 = uVar2 + 1;
              puVar5 = puVar5 + 1;
            } while (uVar2 < *(uint *)(param_1 + 0x364));
          }
          if (local_c < local_8) {
            local_c = local_8;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x31c));
    }
    local_18 = 0.0;
    if (*(int *)(param_1 + 0x31c) != 0) {
      do {
        fVar7 = local_18;
        if (*(int *)(*(int *)(param_1 + 0x344) + (int)local_18 * 4) != 0) {
          fVar8 = (float10)CSimpleFontString_MeasureWidthFc();
          local_8 = (float)fVar8;
          fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
          fVar8 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_00808e80 /
                                               (fVar8 * (float10)_DAT_007ffd68)));
          if (fVar8 <= (float10)local_8) {
            fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
            fVar8 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_00808e80 /
                                                 (fVar8 * (float10)_DAT_007ffd68)));
            local_8 = (float)fVar8;
          }
          if (local_c < local_8) {
            local_10 = *(char **)(*(int *)(*(int *)(param_1 + 0x32c) + (int)fVar7 * 4) + 0xf0);
            if ((local_10 == (char *)0x0) || (*local_10 == '\0')) {
              local_10 = (char *)0x0;
            }
            pcVar1 = local_10;
            uVar6 = CSimpleFontString_DrawByStrLenE0(local_10,local_8,local_68,0x14);
            if (uVar6 < 0x14) {
              local_14 = (float)CSimpleFontString_DrawByStrLenE0(pcVar1,local_8,local_68,0x14);
            }
            else {
              local_14 = 2.8026e-44;
            }
            uVar6 = 0;
            local_8 = 0.0;
            if (local_14 != 0.0) {
              do {
                iVar4 = local_68[uVar6];
                if (uVar6 < (int)local_14 - 1U) {
                  iVar3 = local_68[uVar6 + 1];
                }
                else {
                  iVar3 = SStr_Len(local_10);
                }
                fVar8 = (float10)CSimpleFontString_MeasureArgWidthE0(local_10 + iVar4,iVar3 - iVar4);
                if ((float10)local_8 < fVar8) {
                  local_8 = (float)fVar8;
                }
                uVar6 = uVar6 + 1;
                fVar7 = local_18;
              } while (uVar6 < (uint)local_14);
            }
          }
          if (local_c <= local_8) {
            local_c = local_8;
          }
          (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x32c) + (int)fVar7 * 4) + 0x24) + 0x14)
          )(local_c);
        }
        local_18 = (float)((int)fVar7 + 1);
      } while ((uint)local_18 < *(uint *)(param_1 + 0x31c));
    }
    uVar6 = 0;
    if (*(int *)(param_1 + 0x31c) != 0) {
      do {
        if (*(int *)(*(int *)(uVar6 * 4 + *(int *)(param_1 + 0x338)) + 0xc4) != 0) {
          iVar4 = *(int *)(*(int *)(param_1 + 0x32c) + uVar6 * 4);
          if (iVar4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = iVar4 + 0x24;
          }
          CLayoutFrame_SetPoint(5,iVar4,3,local_c,0,1);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x31c));
    }
    uVar6 = 0;
    local_8 = 0.0;
    if (*(int *)(param_1 + 0x31c) != 0) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x32c) + uVar6 * 4) + 0xc4) != 0) {
          if (local_8 != DAT_007ffd74) {
            fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
            fVar8 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_00808e6c /
                                                 (fVar8 * (float10)_DAT_007ffd68)));
            local_8 = (float)(fVar8 + (float10)local_8);
          }
          fVar8 = (float10)(**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x32c) + uVar6 * 4) +
                                                0x24) + 0x20))();
          local_8 = (float)(fVar8 + (float10)local_8);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x31c));
    }
    fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar8 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_00808e74 / (fVar8 * (float10)_DAT_007ffd68))
                                 );
    local_18 = (float)(fVar8 + fVar8 + (float10)*(float *)(param_1 + 0x3bc) + (float10)local_c);
    fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar8 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_00808e78 / (fVar8 * (float10)_DAT_007ffd68))
                                 );
    local_14 = (float)(fVar8 + fVar8 + (float10)local_8);
    (**(code **)(*(int *)(param_1 + 0x24) + 0x14))(local_18);
    (**(code **)(*(int *)(param_1 + 0x24) + 0x18))(local_14);
    if (*(int *)(param_1 + 0x318) != 6) {
      LayoutFrame_SetPointByMode318(0);
    }
    CLayoutFrame_RefreshOrDefer(1);
  }
  return;
}

