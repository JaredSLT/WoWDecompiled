
void __fastcall thunk_EmitFa14Quads_DAT_00c800f4_UV_DAT_00c81b98(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfStack_3c;
  short *psStack_28;
  uint uStack_24;
  uint uStack_18;
  
  if (*(char *)(param_1 + 0xfa14) != '\0') {
    thunk_GxPoolSlot_ResizeStoreDims(0xa68);
    pfVar7 = (float *)CGxDevice_CallVfuncA8();
    thunk_GxPoolSlot_ResizeStoreDims(0xf9c);
    psStack_28 = (short *)CGxDevice_CallVfuncA8();
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    CGxDevice_ForwardArgAt74();
    uStack_24 = 0;
    iVar11 = 8;
    uStack_18 = 0;
    if (*(int *)(param_1 + 64000) != 0) {
      pfVar13 = (float *)(param_1 + 4);
      pfStack_3c = pfVar7;
      do {
        fVar3 = pfVar13[-1] * 1.0 + *pfVar13 * 0.0 + pfVar13[1] * 0.0;
        fVar4 = pfVar13[-1] * 0.0 + *pfVar13 * 1.0 + pfVar13[1] * 0.0;
        fVar6 = pfVar13[-1] * 0.0 + *pfVar13 * 0.0 + pfVar13[1] * 1.0;
        if ((((DAT_007ffd74 < fVar6) && (fVar3 < fVar6)) && (-fVar6 < fVar3)) &&
           ((fVar4 < fVar6 && (-fVar6 < fVar4)))) {
          pfVar8 = pfVar7 + 4;
          uVar9 = 0;
          pfVar12 = (float *)(&DAT_00c81b98 + iVar11 * 0x20);
          do {
            uVar10 = uVar9 + 0xc;
            fVar1 = *(float *)((int)&DAT_00c800f8 + uVar9);
            fVar2 = pfVar13[2];
            *pfVar7 = *(float *)((int)&DAT_00c800f4 + uVar9) * pfVar13[2] + fVar3;
            pfVar7[1] = fVar1 * fVar2 + fVar4;
            pfVar7[2] = fVar6;
            pfVar8[-1] = -NAN;
            *pfVar8 = *pfVar12;
            pfVar8[1] = pfVar12[1];
            pfVar7 = pfStack_3c + 6;
            pfVar8 = pfVar8 + 6;
            uVar9 = uVar10;
            pfVar12 = pfVar12 + 2;
            pfStack_3c = pfVar7;
          } while (uVar10 < 0x30);
          sVar5 = (short)uStack_24;
          psStack_28[2] = sVar5 + 2;
          psStack_28[3] = sVar5 + 3;
          *psStack_28 = sVar5;
          psStack_28[1] = sVar5 + 1;
          psStack_28[4] = sVar5 + 2;
          psStack_28[5] = sVar5 + 1;
          psStack_28 = psStack_28 + 6;
          uStack_24 = uStack_24 + 4;
          if (0xa67 < uStack_24) break;
        }
        iVar11 = *(int *)(&DAT_0086a0a0 + ((uStack_18 & 7) + *(int *)(param_1 + 0xfa24) * 8) * 4);
        uStack_18 = uStack_18 + 1;
        pfVar13 = pfVar13 + 4;
      } while (uStack_18 < *(uint *)(param_1 + 64000));
    }
    CGxDevice_VtableAcThenSetByte1c();
    CGxDevice_VtableAcThenSetByte1c();
    thunk_DwordStack18_PushStored8();
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGxDevice_LoadDeclRow10();
    thunk_CGxDevice_StorePtr27ecIfDirty();
    thunk_CEffect_FillCch65_Forward3();
    thunk_CGxDevice_PopStateIdStack18();
    CGxDevice_ForwardArgAt74();
  }
  return;
}

