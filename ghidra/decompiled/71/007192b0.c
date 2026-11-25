
void __fastcall M2SceneNode_UpdateLightAndBakeAttach(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [12];
  
  if ((*(int *)(param_1 + 0x1cc) == 0) || ((*(byte *)(*(int *)(param_1 + 0x1cc) + 4) & 1) != 0)) {
    puVar2 = (undefined4 *)M2SceneNode_TransformByModelMatrix(local_10);
    local_20 = *puVar2;
    local_1c = puVar2[1];
    local_18 = puVar2[2];
    local_14 = 0;
    LightState_ZeroAndStore4(*(undefined4 *)(param_1 + 0x2c),&local_20);
    M2Scene_AccumLightsInCellGrid(param_1 + 0x204);
    if (*(code **)(param_1 + 0x3bc) != (code *)0x0) {
      (**(code **)(param_1 + 0x3bc))(*(undefined4 *)(param_1 + 0x3c0));
    }
    M2Node_BakeDir78AndOffset54();
    M2Attach_BakeWorldPointsOnce();
  }
  if (*(int *)(param_1 + 0x1c8) != 0) {
    for (iVar1 = *(int *)(param_1 + 0x1dc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1e4)) {
      if (*(int *)(iVar1 + 0x1d4) != 0xffff) {
        M2SceneNode_UpdateLightAndBakeAttach();
      }
    }
  }
  return;
}

