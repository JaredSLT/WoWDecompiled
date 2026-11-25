
void __thiscall ColorSelect_ReplaceWheelThumb31c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x31c);
  if (param_2 != puVar1) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    if (param_2 != (undefined4 *)0x0) {
      CScriptRegion_SetParentLayerAndShow(param_1,3,1);
      thunk_CLayoutFrame_ReleaseAnchors();
    }
    *(undefined4 **)(param_1 + 0x31c) = param_2;
    ColorSelect_AnchorWheelFromAngle();
  }
  return;
}

