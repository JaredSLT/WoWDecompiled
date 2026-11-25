
undefined4 __thiscall GameUI_StoreMouseoverIfChanged(int param_1,int param_2,int param_3)

{
  if ((param_2 == *(int *)(param_1 + 0x340)) && (param_3 == *(int *)(param_1 + 0x344))) {
    return 0;
  }
  GameUI_MouseoverObjectArgs();
  *(int *)(param_1 + 0x340) = param_2;
  *(int *)(param_1 + 0x344) = param_3;
  return 1;
}

