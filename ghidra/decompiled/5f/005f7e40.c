
void __fastcall GameObject_FadeAfterStatsCancel(int param_1)

{
  if (*(int *)(param_1 + 0x214) != 0) {
    (**(code **)(**(int **)(param_1 + 0x210) + 0x68))();
    Unit_C_PushModelFadeout();
    return;
  }
  DBCache_GameObjectStats_C_CancelCallback(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),GameObject_C_BindQueriedTemplate,param_1);
  Unit_C_PushModelFadeout();
  return;
}

