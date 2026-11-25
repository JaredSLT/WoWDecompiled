
void __thiscall GameObject_C_Create(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 local_20;
  undefined4 local_1c;
  
  Object_C_CreateBase(param_2,param_3,param_4);
  param_1[0x95] = 0x3f800000;
  param_1[0x90] = 0x3f800000;
  param_1[0x8b] = 0x3f800000;
  param_1[0x86] = 0x3f800000;
  param_1[0x94] = 0;
  param_1[0x93] = 0;
  param_1[0x92] = 0;
  param_1[0x91] = 0;
  param_1[0x8f] = 0;
  param_1[0x8e] = 0;
  param_1[0x8d] = 0;
  param_1[0x8c] = 0;
  param_1[0x8a] = 0;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  param_1[0x87] = 0;
  uVar2 = (**(code **)(*param_1 + 0x14))(&local_20);
  Mat44_AddTransformedOffset(uVar2);
  StoreTheProduct16(param_1[0x44] + 0x10);
  fVar4 = (float10)(**(code **)(*param_1 + 0x1c))();
  Mat44_ScaleBasisUniform((float)fVar4);
  if ((param_1[0x37] != 0) || (param_1[0x36] != 0)) {
    ObjectMgr_QueueLookedUpNode(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
    CEffect_StoreTriple1f4(GameObject_C_ModelCallback30,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
    UnitModel_StoreFields70And78(GameObject_C_ModelCallbackFlag,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
  }
  (**(code **)(*(int *)param_1[0x84] + 0x5c))(param_4);
  puVar1 = (undefined4 *)param_1[2];
  local_20 = *puVar1;
  local_1c = puVar1[1];
  iVar3 = DBCache_GameObjectStats_C_GetOrRequest(puVar1[3],&local_20,GameObject_C_BindQueriedTemplate,param_1,0);
  if (iVar3 != 0) {
    GameObject_C_SetQueriedTemplate(iVar3);
  }
  return;
}

