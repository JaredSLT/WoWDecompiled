
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CEffect_FillCch65(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar4 = M2Model_HasEventId(0x48434324);
  if ((iVar4 != 0) &&
     (piVar5 = (int *)TheTypedLookup(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14)
                                     ,0xee), piVar5 != (int *)0x0)) {
    M2Model_TransformEventPos(&local_14,0x48434324);
    (**(code **)(*piVar5 + 0x14))(&local_20);
    fVar11 = (float10)(**(code **)(*piVar5 + 0x1c))();
    local_18 = (float)(fVar11 * (float10)(float)piVar5[0x2f] * (float10)_DAT_007ffa24 +
                      (float10)local_18);
    fVar1 = local_20 - local_14;
    fVar2 = local_1c - local_10;
    fVar3 = local_18 - local_c;
    thunk_GxPoolSlot_ResizeStoreDims(0x41);
    iVar4 = CGxDevice_CallVfuncA8();
    uVar6 = TheTruncateItCalls();
    uVar7 = TheTruncateItCalls(uVar6);
    uVar8 = TheTruncateItCalls(uVar7);
    ColorTable_PackFourBytes(0xff,uVar8,uVar7,uVar6);
    iVar9 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar9 + 0x1c) == 1) {
      local_8 = (float)CONCAT31(CONCAT21(CONCAT11((char)((uint)local_8 >> 0x18),SUB41(local_8,0)),
                                         (char)((uint)local_8 >> 8)),(char)((uint)local_8 >> 0x10));
    }
    param_1 = 0;
    pfVar10 = (float *)(iVar4 + 8);
    do {
      fVar11 = (float10)param_1;
      param_1 = param_1 + 1;
      fVar11 = fVar11 * (float10)_DAT_0080a92c;
      pfVar10[-2] = (float)((float10)fVar1 * fVar11 + (float10)local_14);
      pfVar10[-1] = (float)((float10)fVar2 * fVar11 + (float10)local_10);
      *pfVar10 = (float)((float10)fVar3 * fVar11) + local_c;
      fVar11 = (float10)fsin(fVar11 * (float10)_DAT_0080c8e8);
      *pfVar10 = (float)(fVar11 * (float10)_DAT_0080c9a8 + (float10)*pfVar10);
      pfVar10[1] = local_8;
      pfVar10 = pfVar10 + 4;
    } while (param_1 < 0x41);
    CGxDevice_VtableAcThenSetByte1c();
    CGxDevice_LoadDeclRow10();
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CEffect_FillCch65_Forward3(0);
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

