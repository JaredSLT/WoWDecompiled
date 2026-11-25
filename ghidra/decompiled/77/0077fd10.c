
void __thiscall CScriptRegion_SetParentLayerAndShow(int *param_1,int param_2,int param_3,int param_4)

{
  if (param_2 != 0) {
    CLayoutFrame_SetDeferBit2(*(uint *)(param_2 + 0x60) & 2);
  }
  if (param_1[0x27] == param_2) {
    if (param_1[0x30] == param_3) {
      if (param_4 == param_1[0x31]) {
        return;
      }
      if (param_4 == 0) {
        param_1[0x31] = 0;
        CScriptRegion_UnlinkIfFieldC8();
        return;
      }
      goto LAB_0077fd85;
    }
    if (param_1[0x31] != 0) {
      param_1[0x31] = 0;
      CScriptRegion_UnlinkIfFieldC8();
    }
    param_1[0x30] = param_3;
  }
  else {
    if (param_1[0x27] != 0) {
      param_1[0x31] = 0;
      CScriptRegion_UnlinkIfFieldC8();
      (**(code **)(*(int *)param_1[0x27] + 0x2c))(param_1);
    }
    param_1[0x27] = param_2;
    param_1[0x30] = param_3;
    if (param_2 == 0) {
      return;
    }
    CScriptRegion_LinkRegionNode(param_1);
    (**(code **)(*param_1 + 0x20))(0);
  }
  if (param_4 == 0) {
    return;
  }
LAB_0077fd85:
  param_1[0x31] = 1;
  CScriptRegion_LinkIfC4AndParentD4();
  return;
}

