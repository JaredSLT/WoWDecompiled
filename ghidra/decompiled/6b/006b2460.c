
undefined4 __fastcall CDetailDoodad_LoadNoDXTModel(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_108 [260];
  
  if (param_1[1] == 0) {
    iVar1 = SStr_CopyCapped(local_108,s__World_NoDXT_Detail__0086b5d3 + 1,0x7fffffff);
    SStr_CopyCapped(local_108 + iVar1,*param_1,0x7fffffff);
    iVar1 = M2Scene_CreateModel(local_108,0);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    M2Model_StoreCallbackAndRun(thunk_StorePackedClampTex_AtField8,param_1);
  }
  return 1;
}

