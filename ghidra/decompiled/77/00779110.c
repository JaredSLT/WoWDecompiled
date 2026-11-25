
void __thiscall CSimpleButton_SetHighlight4c8(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x4c8);
  if (param_2 != puVar1) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    if (param_2 != (undefined4 *)0x0) {
      CScriptRegion_SetParentLayerAndShow(param_1,4,1);
      CSimpleFrame_SetFieldD0OrLayer(param_3);
    }
    *(undefined4 **)(param_1 + 0x4c8) = param_2;
  }
  return;
}

