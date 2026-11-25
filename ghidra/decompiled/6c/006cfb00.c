
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall LayeredSkyDome_ShadeGrid(int param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  float10 fVar15;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 *local_2c;
  float *local_28;
  float local_24;
  float local_20;
  uint local_1c;
  float fStack_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  iVar11 = *(int *)(param_1 + 0x18) << ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f);
  local_28 = (float *)(*(int *)(param_1 + 0x68) + iVar11 * 8);
  pcVar13 = (char *)(*(int *)(param_1 + 0x44) + iVar11);
  local_2c = (undefined4 *)(*(int *)(param_1 + 0x38) + iVar11 * 4);
  local_14 = DAT_00ce9878;
  local_10 = DAT_00ce987c;
  local_c = DAT_00ce9880;
  if ((_DAT_00811510 - _DAT_008115ac < DAT_00ce9b64 !=
       (_DAT_00811510 - _DAT_008115ac == DAT_00ce9b64)) &&
     (DAT_00ce9b64 <= _DAT_00811518 + _DAT_008115ac)) {
    local_14 = DAT_00ce9858;
    local_10 = DAT_00ce985c;
    local_c = DAT_00ce9860;
  }
  local_14 = local_14 - DAT_00ce9b78;
  local_10 = local_10 - DAT_00ce9b7c;
  local_50 = 0.0;
  local_c = local_c - DAT_00ce9b80;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  StoreOrderedFltRoots_ThenOffsetVec_ce9b78(&local_50,&local_14,&local_44);
  CRT_acos_WriteScaledOffset2(&local_44,&local_24);
  fVar10 = local_20;
  fVar9 = local_24;
  local_1c = *(uint *)(param_1 + 0x1c);
  fStack_18 = 0.0;
  _DAT_00ce9d00 = local_24 * (_DAT_007ff9d8 / (float)local_1c);
  _DAT_00ce9d04 = (_DAT_007ff9d8 / (float)local_1c) * local_20;
  fVar4 = (float)DAT_00ce9c36 * _DAT_008026c8;
  fVar5 = (float)DAT_00ce9c35 * _DAT_008026c8;
  fVar6 = (float)DAT_00ce9c34 * _DAT_008026c8;
  local_44 = (float)DAT_00ce9c32 * _DAT_008026c8;
  local_40 = (float)DAT_00ce9c31 * _DAT_008026c8;
  local_3c = (float)DAT_00ce9c30 * _DAT_008026c8;
  local_8 = (uint)DAT_00ce9c38;
  local_50 = (float)DAT_00ce9c3a * _DAT_008026c8;
  local_4c = (float)DAT_00ce9c39 * _DAT_008026c8;
  local_48 = (float)local_8 * _DAT_008026c8;
  fVar7 = DAT_00ce9bcc * _DAT_00811608 + _DAT_00808de4;
  fVar15 = (float10)LerpSortedKeyframeYOrPrev(DAT_00ce9b64);
  local_8 = 0;
  local_20 = (float)(((float10)_DAT_007ff9d8 - (float10)DAT_00ce9bcc * (float10)_DAT_008012cc) *
                    fVar15);
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      uVar12 = *(int *)(param_1 + 0x18) + local_8;
      uVar14 = 0;
      if (*(int *)(param_1 + 0x1c) != 0) {
        do {
          if (*pcVar13 == '\0') {
            if (uVar14 != 0) {
              *local_2c = local_2c[-1];
              *(undefined1 *)((int)local_2c + 3) = 0;
            }
          }
          else {
            fStack_18 = (float)(uint)(byte)(((byte)(-*pcVar13 - 1U) >> 1) + 0x40);
            local_38 = fVar9 - (float)uVar14;
            fVar1 = local_28[1];
            fVar2 = *local_28;
            local_34 = fVar10 - (float)uVar12;
            fVar8 = (float)(int)fStack_18 * _DAT_008026c8;
            local_14 = fVar4 * fVar8 + local_50;
            local_10 = fVar5 * fVar8 + local_4c;
            local_c = fVar8 * fVar6 + local_48;
            local_30 = fVar7;
            fVar15 = (float10)ReturnFloat_ThisMinusHalfMasked_3fffffff(local_38 * local_38 + local_34 * local_34 + fVar7 * fVar7
                                          );
            fStack_18 = (float)fVar15;
            fVar15 = (float10)ReturnFloat_ThisMinusHalfMasked_3fffffff(fVar1 * fVar1 + fVar2 * fVar2 + _DAT_007ff9d8);
            fVar15 = ((float10)local_34 * (float10)local_28[1] +
                      (float10)local_38 * (float10)*local_28 + (float10)local_30) *
                     fVar15 * (float10)fStack_18;
            if (fVar15 <= (float10)DAT_007ffd74) {
              fVar15 = (float10)local_c;
            }
            else {
              fVar15 = fVar15 * (float10)local_20;
              local_14 = (float)((float10)local_44 * fVar15 + (float10)local_14);
              local_10 = (float)((float10)local_40 * fVar15 + (float10)local_10);
              fVar15 = fVar15 * (float10)local_3c + (float10)local_c;
            }
            if ((float)_DAT_008015b8 < local_14) {
              local_14 = 1.0;
            }
            if ((float)_DAT_008015b8 < local_10) {
              local_10 = 1.0;
            }
            if ((float10)_DAT_008015b8 < fVar15) {
              fVar15 = (float10)_DAT_007ff9d8;
            }
            local_10 = local_10 * _DAT_007ffe58;
            *(char *)((int)local_2c + 2) =
                 (char)((uint)(local_14 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe);
            fVar3 = (float10)_DAT_007ffe58;
            *(char *)((int)local_2c + 1) = (char)((uint)(local_10 + _DAT_008029cc) >> 0xe);
            *(char *)local_2c =
                 (char)((uint)(float)(fVar15 * fVar3 + (float10)_DAT_008029cc) >> 0xe);
            *(char *)((int)local_2c + 3) = *pcVar13;
          }
          local_28 = local_28 + 2;
          uVar14 = uVar14 + 1;
          local_2c = local_2c + 1;
          pcVar13 = pcVar13 + 1;
        } while (uVar14 < *(uint *)(param_1 + 0x1c));
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x14));
  }
  return;
}

