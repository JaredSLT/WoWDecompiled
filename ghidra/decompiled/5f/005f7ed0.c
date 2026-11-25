
void __fastcall GameObject_C_BindTemplateOrV6c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  Movement_C_ClearBit1AtE4();
  if (*(int *)(param_1 + 0x214) != 0) {
    (**(code **)(**(int **)(param_1 + 0x210) + 0x6c))();
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  uStack_18 = *puVar1;
  uStack_14 = puVar1[1];
  iVar2 = DBCache_GameObjectStats_C_GetOrRequest(puVar1[3],&uStack_18,GameObject_C_BindQueriedTemplate,param_1,0);
  if (iVar2 != 0) {
    GameObject_C_SetQueriedTemplate(iVar2);
  }
  return;
}

