
void __thiscall
CGxFont_EmitGlyphVertsTransformed(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 *param_5,
            float *param_6,char param_7,char param_8,int param_9,int param_10)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  bool bVar11;
  float10 fVar12;
  float10 fVar13;
  undefined1 uStack00000019;
  undefined1 uStack0000001a;
  undefined1 local_f4 [68];
  float local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  int local_8;
  
  if ((param_10 != 0) && (iVar5 = *(int *)(param_1 + 0xc), iVar5 != 0)) {
    local_18 = *(int *)(param_1 + 0x1c);
    if ((local_18 != 0) && (local_18 != iVar5)) {
      local_18 = 0;
    }
    local_8 = param_1;
    if (param_7 != '\0') {
      if (param_9 < iVar5) {
        iVar3 = iVar5 - param_9;
        if (param_10 < iVar3) {
          iVar3 = param_10;
        }
        local_1c = iVar3;
        fVar13 = (float10)Float_ReturnOrTruncateScaled();
        fVar12 = (float10)Float_PassOrTheTruncateItCalls();
        fVar12 = (float10)Crt_RoundDoubleViaFrnd((double)fVar12);
        fVar13 = (float10)Crt_RoundDoubleViaFrnd((double)(float)fVar13);
        local_24 = param_3;
        local_28 = (float)(fVar13 + (float10)param_6[1]);
        local_b0 = (float)fVar12 + *param_6;
        if (local_18 != 0) {
          local_24 = (undefined4 *)(*(int *)(local_8 + 0x20) + param_9 * 4);
        }
        pfVar10 = (float *)(*(int *)(local_8 + 0x10) + param_9 * 0x14);
        if (0 < iVar3) {
          puVar9 = (undefined4 *)(param_2 + 0xc);
          local_20 = iVar3;
          do {
            local_10 = pfVar10[1];
            local_14 = *pfVar10 + local_b0;
            fVar7 = pfVar10[2];
            puVar9[-3] = local_14;
            local_10 = local_28 + local_10;
            puVar9[-2] = local_10;
            puVar9[-1] = fVar7;
            puVar9[1] = pfVar10[3];
            puVar9[2] = pfVar10[4];
            _param_7 = *param_5;
            if ((param_8 != '\0') && (local_18 != 0)) {
              uVar2 = TheTruncateItCalls();
              _param_7 = CONCAT13(uVar2,(undefined3)_param_7);
            }
            iVar5 = thunk_CGxDevice_ReturnPtr23c();
            if (*(int *)(iVar5 + 0x1c) == 1) {
              _param_7 = CONCAT31(CONCAT21(CONCAT11((char)((uint)_param_7 >> 0x18),param_7),
                                           uStack00000019),uStack0000001a);
            }
            *puVar9 = _param_7;
            pfVar10 = pfVar10 + 5;
            puVar9 = puVar9 + 6;
            local_20 = local_20 + -1;
          } while (local_20 != 0);
          local_20 = 0;
          iVar3 = local_1c;
        }
        param_2 = param_2 + iVar3 * 0x18;
        iVar5 = *(int *)(local_8 + 0xc);
        param_10 = param_10 - iVar3;
        if (iVar5 <= iVar3 + param_9) {
          param_9 = 0;
        }
      }
      else {
        param_9 = param_9 - iVar5;
      }
    }
    if ((param_10 != 0) && (param_9 < iVar5)) {
      if (iVar5 - param_9 <= param_10) {
        param_10 = iVar5 - param_9;
      }
      bVar11 = local_18 != 0;
      _param_8 = param_3;
      if (bVar11) {
        _param_8 = (undefined4 *)(*(int *)(local_8 + 0x20) + param_9 * 4);
      }
      local_a8 = 0x3f800000;
      local_a4 = 0;
      local_a0 = 0;
      local_9c = 0;
      local_98 = 0;
      local_94 = 0x3f800000;
      local_90 = 0;
      local_8c = 0;
      local_88 = 0;
      local_84 = 0;
      local_80 = 0x3f800000;
      local_7c = 0;
      local_78 = 0;
      local_74 = 0;
      local_70 = 0;
      local_6c = 0x3f800000;
      if (DAT_00c2b9dc != '\0') {
        local_68 = 0x3f800000;
        local_64 = 0;
        local_60 = 0;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0x3f800000;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0x3f800000;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0x3f800000;
        thunk_CGxDevice_CopyMatrixAtIndex1ac0();
        TransformOfAPoint();
        Mat44_AddTransformedOffset();
        fVar13 = (float10)TheDeterminant();
        Mat4_InverseScaledByRecip(local_f4,(float)fVar13);
        Mat4_CopyProduct16();
      }
      pfVar10 = (float *)(*(int *)(local_8 + 0x10) + param_9 * 0x14);
      if (0 < param_10) {
        puVar9 = (undefined4 *)(param_2 + 0xc);
        do {
          if (DAT_00c2b9dc == '\0') {
            fVar7 = *pfVar10 + *param_6;
            fVar6 = pfVar10[1] + param_6[1];
            pfVar4 = pfVar10;
            local_14 = fVar7;
            local_10 = fVar6;
          }
          else {
            pfVar4 = (float *)TransformOfAPoint();
            fVar7 = *pfVar4;
            fVar6 = pfVar4[1];
          }
          fVar1 = pfVar4[2];
          puVar9[-3] = fVar7;
          puVar9[-2] = fVar6;
          puVar9[-1] = fVar1;
          puVar9[1] = pfVar10[3];
          puVar9[2] = pfVar10[4];
          uVar8 = *_param_8;
          _param_8 = _param_8 + bVar11;
          iVar5 = thunk_CGxDevice_ReturnPtr23c();
          if (*(int *)(iVar5 + 0x1c) == 1) {
            uVar8 = CONCAT31(CONCAT21(CONCAT11((char)((uint)uVar8 >> 0x18),(char)uVar8),
                                      (char)((uint)uVar8 >> 8)),(char)((uint)uVar8 >> 0x10));
          }
          *puVar9 = uVar8;
          pfVar10 = pfVar10 + 5;
          puVar9 = puVar9 + 6;
          param_10 = param_10 + -1;
        } while (param_10 != 0);
      }
    }
  }
  return;
}

