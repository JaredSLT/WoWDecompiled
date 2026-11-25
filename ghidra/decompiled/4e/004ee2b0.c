
void Rotating_MinimapArrow_mdx(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  
  CSimpleFrame_LoadInheritedAndScripts(param_1,param_2);
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_minimapArrowModel_0084c794);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = s_Interface_Minimap_Rotating_Minim_0084c768;
  }
  iVar2 = CSimpleModel_SpawnChildrenA5A6(pcVar1);
  if (iVar2 == 0) {
    (**(code **)(*param_2 + 0xc))(param_2,1,s_Invalid_minimapArrowModel_in_Min_0084c73c);
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_minimapPlayerModel_0084c728);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = s_Interface_Minimap_MinimapArrow_m_008453c0;
  }
  iVar2 = MinimapFrame_LoadModelThenStoreScale(pcVar1);
  if (iVar2 == 0) {
    (**(code **)(*param_2 + 0xc))(param_2,1,s_Invalid_minimapPlayerModel_in_Mi_0084c6fc);
  }
  return;
}

