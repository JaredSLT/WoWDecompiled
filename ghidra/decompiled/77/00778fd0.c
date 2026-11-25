
void __thiscall CSimpleButton_SetStateTexture4b8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x4b8 + param_2 * 4);
  if (param_3 != iVar1) {
    if (*(int *)(param_1 + 0x4c4) == iVar1) {
      *(undefined4 *)(param_1 + 0x4c4) = 0;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x4b8 + param_2 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    if (param_3 != 0) {
      CScriptRegion_SetParentLayerAndShow(param_1,2,0);
    }
    *(int *)(param_1 + 0x4b8 + param_2 * 4) = param_3;
    if ((param_3 != 0) && (param_2 == *(int *)(param_1 + 0x328))) {
      *(int *)(param_1 + 0x4c4) = param_3;
      *(undefined4 *)(param_3 + 0xc4) = 1;
      CScriptRegion_LinkIfC4AndParentD4();
    }
  }
  return;
}

