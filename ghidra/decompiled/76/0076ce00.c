
void __fastcall CSimpleFrame_LinkModelEffectRect(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  M2Model_LinkOrUnlinkAt44(1);
  puVar1 = &local_10;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  CEffect_GetField2c(puVar1);
  M2Scene_DrawBuildBatches(puVar1);
  if (*(int *)(param_1 + 800) != -1) {
    CSimpleFrame_SetModelAnim320(*(int *)(param_1 + 800));
  }
  puVar1 = (undefined4 *)M2Model_CopyBoundBox(local_1c);
  puVar3 = (undefined4 *)(param_1 + 0x3b4);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  CLayoutFrame_RefreshOrDefer(0);
  return;
}

