
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CGxDevice_Step(int param_1)

{
  float *pfVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  undefined1 local_30 [8];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0xd8) == 0) {
    return;
  }
  local_18 = thunk_GxPoolSlot_ResizeStoreDims(3);
  pfVar1 = (float *)CGxDevice_CallVfuncA8();
  local_14 = thunk_GxPoolSlot_ResizeStoreDims(4);
  puVar2 = (undefined2 *)CGxDevice_CallVfuncA8();
  uVar3 = TheTruncateItCalls();
  uVar4 = TheTruncateItCalls(uVar3);
  uVar5 = TheTruncateItCalls(uVar4);
  ColorTable_PackFourBytes(0xff,uVar5,uVar4,uVar3);
  iVar6 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar6 + 0x1c) == 1) {
    local_c = (float)CONCAT31(CONCAT21(CONCAT11((char)((uint)local_c >> 0x18),SUB41(local_c,0)),
                                       (char)((uint)local_c >> 8)),(char)((uint)local_c >> 0x10));
    local_8 = local_c;
  }
  pfVar1[0xb] = local_c;
  pfVar1[7] = local_c;
  pfVar1[3] = local_c;
  pfVar7 = (float *)M2Model_TransformEventPos(local_30,0x54545724);
  *pfVar1 = *pfVar7;
  pfVar1[1] = pfVar7[1];
  pfVar1[2] = pfVar7[2];
  pfVar7 = (float *)M2Model_TransformEventPos(local_30,0x42545724);
  pfVar1[4] = *pfVar7;
  pfVar1[5] = pfVar7[1];
  pfVar1[6] = pfVar7[2];
  if ((*(uint *)(param_1 + 0xd58) & 0x4000) == 0) {
    local_28 = pfVar1[6] + pfVar1[2];
    local_24 = (pfVar1[4] + *pfVar1) * _DAT_007ffa24;
    local_20 = (pfVar1[5] + pfVar1[1]) * _DAT_007ffa24;
    pfVar1[8] = local_24;
    fVar8 = local_28 * _DAT_007ffa24;
    pfVar1[9] = local_20;
    local_1c = fVar8;
  }
  else {
    iVar6 = M2Model_HasAttachment(0x23);
    if (iVar6 != 0) {
      pfVar7 = (float *)M2Model_TransformAttachPoint(local_30,0x23);
      pfVar1[8] = *pfVar7;
      pfVar1[9] = pfVar7[1];
      pfVar1[10] = pfVar7[2];
      goto LAB_00612269;
    }
    iVar6 = M2Model_HasAttachment(1);
    if (iVar6 == 0) goto LAB_00612269;
    pfVar7 = (float *)M2Model_TransformAttachPoint(local_30,1);
    pfVar1[8] = *pfVar7;
    pfVar1[9] = pfVar7[1];
    fVar8 = pfVar7[2];
  }
  pfVar1[10] = fVar8;
LAB_00612269:
  *puVar2 = 0;
  puVar2[1] = 2;
  puVar2[2] = 2;
  puVar2[3] = 1;
  CGxDevice_VtableAcThenSetByte1c();
  thunk_CGxDevice_StorePtr27ecIfDirty();
  CGxDevice_VtableAcThenSetByte1c();
  CGxDevice_LoadDeclRow10();
  CEffect_FillCch65_Forward3(1);
  return;
}

