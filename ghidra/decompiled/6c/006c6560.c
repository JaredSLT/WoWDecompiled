
undefined4 __thiscall WorldTextSwing_CopyRing_DrawOrReturn0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar3 = param_2 - *(int *)(param_1 + 0x610);
  if (uVar3 < *(uint *)(param_1 + 0x60c)) {
    puVar4 = (undefined4 *)WorldTextSwing_AdvanceRing127_ReturnSlot();
    *puVar4 = *param_4;
    puVar4[1] = param_4[1];
    puVar4[2] = param_4[2];
    puVar4 = (undefined4 *)WorldTextSwing_AdvanceRing127_ReturnSlot();
    *puVar4 = *param_3;
    puVar4[1] = param_3[1];
    puVar4[2] = param_3[2];
  }
  iVar5 = param_2 - *(int *)(param_1 + 0x614);
  *(int *)(param_1 + 0x614) = param_2;
  bVar1 = *(byte *)(param_1 + 0x60b);
  bVar2 = TheTruncateItCalls();
  if (bVar2 == 0) {
    param_2._0_1_ = 1;
    bVar2 = (byte)param_2;
  }
  param_2 = CONCAT31((int3)((uint)iVar5 >> 8),bVar2);
  uVar6 = (uint)((ulonglong)bVar1 / (ulonglong)(longlong)(int)(uint)bVar2);
  if (uVar6 < 2) {
    return 0;
  }
  iVar5 = WorldTextSwing_ClampLag_ReturnGap(uVar6 * 2);
  if (iVar5 == 0) {
    return 0;
  }
  thunk_GxPoolSlot_ResizeStoreDims(iVar5);
  uVar7 = CGxDevice_CallVfuncA8();
  iVar5 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar5 + 0x1c) == 1) {
    param_4 = (undefined4 *)
              CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x60b),
                                         *(undefined1 *)(param_1 + 0x608)),
                                *(undefined1 *)(param_1 + 0x609)),*(undefined1 *)(param_1 + 0x60a));
  }
  else {
    param_4 = *(undefined4 **)(param_1 + 0x608);
  }
  uVar8 = uVar7;
  M2Model_CopyFirstDword(&param_4);
  WorldTextSwing_CopyRingTriples_Mod7f(uVar7,param_2,uVar8);
  if ((int)(*(uint *)(param_1 + 0x60c) >> 1) < (int)uVar3) {
    *(byte *)(param_1 + 0x60b) = *(char *)(param_1 + 0x60b) - bVar2;
  }
  CGxDevice_VtableAcThenSetByte1c();
  CGxDevice_LoadDeclRow10();
  thunk_CEffect_FillCch65_Forward3();
  return 1;
}

