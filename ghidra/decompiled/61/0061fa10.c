
void __thiscall CEffect_SpawnLootableModel(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = *(int **)(param_2 + 8);
  param_1[2] = *piVar1;
  param_1[3] = piVar1[1];
  param_1[0xb] = 8;
  param_1[9] = 0x13;
  if ((DAT_00c4df40 < 0) || (DAT_00c0d764 < DAT_00c4df40)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(DAT_00c0d760 + DAT_00c4df40 * 4);
  }
  param_1[8] = iVar2;
  uVar3 = *(undefined4 *)(iVar2 + 8);
  uVar4 = 0;
  CEffect_GetField2c(uVar3,0);
  iVar2 = M2Scene_CreateModel(uVar3,uVar4);
  *param_1 = iVar2;
  if (iVar2 == 0) {
    EffectObj_ReleaseModelLightSoundBolt();
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    return;
  }
  UnitModel_StoreFields70And78(param_3,param_1,0);
  CEffect_StoreTriple1f4(CEffect_OnSndHit,param_1,0);
  CEffect_InsertInList(param_2 + 0xb4);
  param_1[0x21] = param_1[0x21] + 1;
  return;
}

