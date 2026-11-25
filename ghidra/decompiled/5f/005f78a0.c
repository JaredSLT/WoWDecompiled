
void __fastcall GameObject_C_BindQueriedTemplate(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  TheTypedLookup(*param_2,param_2[1],0x95f);
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = DBCache_GameObjectStats_C_GetOrRequest(param_1,&uStack_18,0,0,0);
  if (iVar1 != 0) {
    GameObject_C_SetQueriedTemplate(iVar1);
  }
  return;
}

