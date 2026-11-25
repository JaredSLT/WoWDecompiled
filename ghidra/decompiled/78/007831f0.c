
void __thiscall CSimpleStatusBar_SetBarTexture(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x324);
  if (param_2 != puVar1) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    if (param_2 != (undefined4 *)0x0) {
      CScriptRegion_SetParentLayerAndShow(param_1,param_3,1);
      param_2[0x49] = 1;
    }
    *(undefined4 **)(param_1 + 0x324) = param_2;
    *(uint *)(param_1 + 0x314) = *(uint *)(param_1 + 0x314) | 1;
  }
  return;
}

