
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CGxuLight_ApplyPackedToDevice(int param_1,float *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  CGxuLight_ResetFields();
  uVar2 = 1;
  M2Node_BakeDir78AndOffset54();
  ClampToThreeMax_PackFourTruncs(param_1 + 0x54);
  ClampToThreeMax_PackFourTruncs(param_1 + 0x60);
  ClampToThreeMax_PackFourTruncs(param_1 + 0x6c);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  CGxDevice_ApplyFloatBlock_SlotLe3(0,0,0);
  iVar1 = *(int *)(param_1 + 0x180);
  if (iVar1 == 0) goto LAB_0071c8e8;
  local_10 = (int *)(param_1 + 0x160 + iVar1 * 4);
  local_c = iVar1;
  do {
    local_10 = local_10 + -1;
    local_c = local_c + -1;
    if (3 < uVar2) goto LAB_0071c8f7;
    iVar1 = *local_10;
    if (param_2 != (float *)0x0) {
      local_28 = *(float *)(iVar1 + 0xc) - *param_2;
      local_24 = *(float *)(iVar1 + 0x10) - param_2[1];
      local_8 = local_8 | 1;
      local_20 = *(float *)(iVar1 + 0x14) - param_2[2];
    }
    if ((local_8 & 1) != 0) {
      local_8 = local_8 & 0xfffffffe;
    }
    local_34 = *(undefined4 *)(iVar1 + 0x3c);
    local_30 = *(undefined4 *)(iVar1 + 0x40);
    local_2c = *(undefined4 *)(iVar1 + 0x44);
    ClampToThreeMax_PackFourTruncs(&local_34);
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    uVar2 = uVar2 + 1;
    CGxDevice_ApplyFloatBlock_SlotLe3(0,0,0);
  } while (local_c != 0);
  local_c = 0;
  for (; uVar2 < 4; uVar2 = uVar2 + 1) {
LAB_0071c8e8:
    CGxDevice_SetSlot4c_IndexLe3();
  }
LAB_0071c8f7:
  if (param_3 != 0) {
    if (_DAT_008029d4 <= ABS(*(float *)(param_1 + 0x18c))) {
      TheTruncateItCalls();
      TheTruncateItCalls();
      TheTruncateItCalls();
      EGxRenderState_RecordIntOrErr57();
      EGxRenderState_RecordFloatOrErr57();
      EGxRenderState_RecordFloatOrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      return;
    }
    EGxRenderState_RecordDwordSlot8OrErr57();
  }
  return;
}

