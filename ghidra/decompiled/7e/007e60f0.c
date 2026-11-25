
void __fastcall stars_mdl(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = M2Cache_CreateScene();
  *param_1 = uVar1;
  uVar1 = M2Scene_CreateModel(s__Environments_Stars_stars_mdl_00881c6f + 1,0);
  param_1[1] = uVar1;
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  param_1[6] = uVar1;
  return;
}

