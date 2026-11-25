
void __thiscall CSimpleCheckButton_SetDisabledCheckedTexture(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x4e4);
  if (param_2 != puVar1) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    if (param_2 != (undefined4 *)0x0) {
      CScriptRegion_SetParentLayerAndShow(param_1,3,0);
    }
    *(undefined4 **)(param_1 + 0x4e4) = param_2;
    CSimpleCheckButton_ApplyCheckedState(*(undefined4 *)(param_1 + 0x4dc),1);
  }
  return;
}

